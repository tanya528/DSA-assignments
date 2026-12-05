#ifndef MY_CIR_H
#define MY_CIR_H

#include <iostream>
#include <vector>

using namespace std;

class CircularQueue {

    vector<int> q;

    int front;
    int rear;
    int capacity;
    int count;

public:

    CircularQueue(int size) {

        capacity = size;
        q.resize(size);

        front = 0;
        rear = 0;
        count = 0;
    }

    // Insert
    void enqueue(int n) {

        if (count == capacity) {
            cout << "--- Queue is full ---" << endl;
            return;
        }

        q[rear] = n;

        rear = (rear + 1) % capacity;

        count++;
    }

    // Remove
    void dequeue() {

        if (count == 0) {
            cout << "--- Queue is empty ---" << endl;
            return;
        }

        front = (front + 1) % capacity;

        count--;
    }

    // Get front element
    int getFront() {

        if (count == 0) {
            cout << "--- Queue is empty ---" << endl;
            return -1;
        }

        return q[front];
    }

    // Get rear element
    int getRear() {

        if (count == 0) {
            cout << "--- Queue is empty ---" << endl;
            return -1;
        }

        int index = (rear - 1 + capacity) % capacity;

        return q[index];
    }

    bool isEmpty() {

        return count == 0;
    }

    bool isFull() {

        if(count == capacity) {
            cout << "\n --- queue is full --- \n";
            return true;
        } else {
            cout << "\n --- queue has space --- \n";
            return false;
        }
    }

    void display() {

        if (count == 0) {
            cout << "--- Queue is empty ---" << endl;
            return;
        }

        int index = front;

        for (int i = 0; i < count; i++) {

            cout << q[index] << " ";

            index = (index + 1) % capacity;
        }

        cout << endl;
    }
};

#endif