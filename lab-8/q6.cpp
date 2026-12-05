
#include <iostream>
#include <vector>
using namespace std;

class PriorityQueue {
    vector<int> heap;

public:

    // Insert
    void insert(int val) {
        heap.push_back(val);

        int i = heap.size() - 1;

        while (i > 0) {
            int parent = (i - 1) / 2;

            if (heap[parent] >= heap[i])
                break;

            swap(heap[parent], heap[i]);

            i = parent;
        }
    }

    // Delete Maximum
    void deleteMax() {
        if (heap.empty()) {
            cout << "Priority Queue is empty\n";
            return;
        }

        cout << "Deleted: " << heap[0] << endl;

        heap[0] = heap.back();
        heap.pop_back();

        int i = 0;
        int n = heap.size();

        while (true) {
            int largest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < n && heap[left] > heap[largest])
                largest = left;

            if (right < n && heap[right] > heap[largest])
                largest = right;

            if (largest == i)
                break;

            swap(heap[i], heap[largest]);
            i = largest;
        }
    }

    // Display
    void display() {
        if (heap.empty()) {
            cout << "Priority Queue is empty\n";
            return;
        }

        for (int x : heap)
            cout << x << " ";

        cout << endl;
    }
};

int main() {
    PriorityQueue pq;

    int choice, val;

    while (true) {
        cout << "\n1. Insert\n";
        cout << "2. Delete Maximum\n";
        cout << "3. Display\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                pq.insert(val);
                break;

            case 2:
                pq.deleteMax();
                break;

            case 3:
                pq.display();
                break;

            case 0:
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }

    return 0;
}
