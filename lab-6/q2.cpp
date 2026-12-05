
#include <iostream>
using namespace std;

class DoublyLL {
    struct Node {
        int data;
        Node* prev;
        Node* next;

        Node(int val) {
            data = val;
            prev = NULL;
            next = NULL;
        }
    };

    Node* head;
    Node* tail;

public:
    DoublyLL() {
        head = NULL;
        tail = NULL;
    }

    // Insert at beginning
    void insertFirst(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
            return;
        }

        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }

    // Insert at end
    void insertLast(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
            return;
        }

        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    // Insert after a specific node
    void insertAfter(int key, int val) {
        Node* temp = head;

        while (temp != NULL && temp->data != key) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Node not found\n";
            return;
        }

        Node* newNode = new Node(val);

        newNode->next = temp->next;
        newNode->prev = temp;

        if (temp->next != NULL)
            temp->next->prev = newNode;
        else
            tail = newNode;

        temp->next = newNode;
    }

    // Insert before a specific node
    void insertBefore(int key, int val) {
        Node* temp = head;

        while (temp != NULL && temp->data != key) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Node not found\n";
            return;
        }

        Node* newNode = new Node(val);

        newNode->prev = temp->prev;
        newNode->next = temp;

        if (temp->prev != NULL)
            temp->prev->next = newNode;
        else
            head = newNode;

        temp->prev = newNode;
    }

    // Delete a specific node
    void deleteNode(int key) {
        Node* temp = head;

        while (temp != NULL && temp->data != key) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Node not found\n";
            return;
        }

        if (temp->prev != NULL)
            temp->prev->next = temp->next;
        else
            head = temp->next;

        if (temp->next != NULL)
            temp->next->prev = temp->prev;
        else
            tail = temp->prev;

        delete temp;
    }

    // Search
    void search(int key) {
        Node* temp = head;
        int pos = 1;

        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Found at position " << pos << endl;
                return;
            }

            temp = temp->next;
            pos++;
        }

        cout << "Node not found\n";
    }

    // Display
    void display() {
        Node* temp = head;

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // Find size
    int size() {
        int count = 0;
        Node* temp = head;

        while (temp != NULL) {
            count++;
            temp = temp->next;
        }

        return count;
    }

    // Check palindrome
    void palindrome() {
        Node* left = head;
        Node* right = tail;

        bool isPal = true;

        while (left != NULL && right != NULL &&
               left != right && left->prev != right) {

            if (left->data != right->data) {
                isPal = false;
                break;
            }

            left = left->next;
            right = right->prev;
        }

        if (isPal)
            cout << "Palindrome\n";
        else
            cout << "Not Palindrome\n";
    }
};
