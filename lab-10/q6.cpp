
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

bool checkDuplicate(Node* root, unordered_set<int>& st) {
    if (root == NULL)
        return false;

    if (st.find(root->data) != st.end())
        return true;

    st.insert(root->data);

    return checkDuplicate(root->left, st) ||
           checkDuplicate(root->right, st);
}

int main() {
    Node* root = new Node(10);

    root->left = new Node(20);
    root->right = new Node(30);

    root->left->left = new Node(40);
    root->left->right = new Node(20);

    unordered_set<int> st;

    if (checkDuplicate(root, st))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}
