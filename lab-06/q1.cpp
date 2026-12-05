
#include <iostream>
using namespace std;

class CircularLL {
    struct Node {
        int data;
        Node* next;

        Node(int val) {
            data = val;
            next = NULL;
        }
    };

    Node* tail;

public:
    CircularLL() {
        tail = NULL;
    }

    // Insert at beginning
    void insertFirst(int val) {
        Node* newNode = new Node(val);

        if (tail == NULL) {
            tail = newNode;
            tail->next = tail;
            return;
        }

        newNode->next = tail->next;
        tail->next = newNode;
    }

    // Insert at end
    void insertLast(int val) {
        Node* newNode = new Node(val);

        if (tail == NULL) {
            tail = newNode;
            tail->next = tail;
            return;
        }

        newNode->next = tail->next;
        tail->next = newNode;
        tail = newNode;
    }

    // Insert after a specific node
    void insertAfter(int key, int val) {
        if (tail == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = tail->next;

        do {
            if (temp->data == key) {
                Node* newNode = new Node(val);
                newNode->next = temp->next;
                temp->next = newNode;

                if (temp == tail)
                    tail = newNode;

                return;
            }

            temp = temp->next;
        } while (temp != tail->next);

        cout << "Node not found\n";
    }

    // Insert before a specific node
    void insertBefore(int key, int val) {
        if (tail == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* curr = tail->next;
        Node* prev = tail;

        do {
            if (curr->data == key) {
                Node* newNode = new Node(val);

                newNode->next = curr;
                prev->next = newNode;

                return;
            }

            prev = curr;
            curr = curr->next;

        } while (curr != tail->next);

        cout << "Node not found\n";
    }

    // Delete a specific node
    void deleteNode(int key) {
        if (tail == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* curr = tail->next;
        Node* prev = tail;

        do {
            if (curr->data == key) {

                // Only one node
                if (curr == tail && curr->next == tail) {
                    delete curr;
                    tail = NULL;
                    return;
                }

                prev->next = curr->next;

                if (curr == tail)
                    tail = prev;

                delete curr;
                return;
            }

            prev = curr;
            curr = curr->next;

        } while (curr != tail->next);

        cout << "Node not found\n";
    }

    // Search a node
    void search(int key) {
        if (tail == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = tail->next;
        int pos = 1;

        do {
            if (temp->data == key) {
                cout << "Found at position " << pos << endl;
                return;
            }

            temp = temp->next;
            pos++;

        } while (temp != tail->next);

        cout << "Node not found\n";
    }

    // Display circular list
    void display() {
        if (tail == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = tail->next;

        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != tail->next);

        // Repeat head value at the end
        cout << tail->next->data << endl;
    }

    // Find size
    int size() {
        if (tail == NULL)
            return 0;

        int count = 0;
        Node* temp = tail->next;

        do {
            count++;
            temp = temp->next;
        } while (temp != tail->next);

        return count;
    }
};
