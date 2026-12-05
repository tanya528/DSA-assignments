
#include <iostream>
#include <climits>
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

bool isBST(Node* root, long long low, long long high) {
    if (root == NULL)
        return true;

    if (root->data <= low || root->data >= high)
        return false;

    return isBST(root->left, low, root->data) &&
           isBST(root->right, root->data, high);
}

int main() {
    Node* root = new Node(50);

    root->left = new Node(30);
    root->right = new Node(70);

    root->left->left = new Node(20);
    root->left->right = new Node(40);

    root->right->left = new Node(60);
    root->right->right = new Node(80);

    if (isBST(root, LLONG_MIN, LLONG_MAX))
        cout << "Given tree is BST";
    else
        cout << "Given tree is NOT BST";

    return 0;
}
