
#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* prev;
    Node* next;

    Node(char ch) {
        data = ch;
        prev = NULL;
        next = NULL;
    }
};

class DoublyLL {
    Node* head;
    Node* tail;

public:
    DoublyLL() {
        head = NULL;
        tail = NULL;
    }

    // Insert at end
    void insert(char ch) {
        Node* newNode = new Node(ch);

        if (head == NULL) {
            head = tail = newNode;
            return;
        }

        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    // Check palindrome
    bool isPalindrome() {
        Node* left = head;
        Node* right = tail;

        while (left != NULL && right != NULL &&
               left != right && left->prev != right) {

            if (left->data != right->data) {
                return false;
            }

            left = left->next;
            right = right->prev;
        }

        return true;
    }
};

int main() {
    DoublyLL dll;

    string s;

    cout << "Enter a string: ";
    cin >> s;

    for (int i = 0; i < s.length(); i++) {
        dll.insert(s[i]);
    }

    if (dll.isPalindrome()) {
        cout << "Palindrome";
    }
    else {
        cout << "Not Palindrome";
    }

    return 0;
}
