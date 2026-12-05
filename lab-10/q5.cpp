
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

bool detectLoop(Node* head) {
    unordered_set<Node*> st;

    Node* temp = head;

    while (temp != NULL) {
        if (st.find(temp) != st.end())
            return true;

        st.insert(temp);
        temp = temp->next;
    }

    return false;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    // Creating a loop: 4 -> 2
    head->next->next->next->next = head->next;

    if (detectLoop(head))
        cout << "true";
    else
        cout << "false";

    return 0;
}
