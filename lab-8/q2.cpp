
#include <iostream>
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

Node* insert(Node* root, int val) {
    if (root == NULL)
        return new Node(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}

// Recursive Search
bool searchRecursive(Node* root, int key) {
    if (root == NULL) return false;

    if (root->data == key) return true;

    if (key < root->data)
        return searchRecursive(root->left, key);

    return searchRecursive(root->right, key);
}

// Non-Recursive Search
bool searchIterative(Node* root, int key) {
    while (root != NULL) {
        if (root->data == key)
            return true;

        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return false;
}

// Minimum
Node* findMin(Node* root) {
    if (root == NULL) return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

// Maximum
Node* findMax(Node* root) {
    if (root == NULL) return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

// Inorder Successor
Node* successor(Node* root, int key) {
    Node* curr = root;
    Node* succ = NULL;

    while (curr != NULL) {
        if (key < curr->data) {
            succ = curr;
            curr = curr->left;
        }
        else if (key > curr->data) {
            curr = curr->right;
        }
        else {
            if (curr->right != NULL)
                succ = findMin(curr->right);

            break;
        }
    }

    return succ;
}

// Inorder Predecessor
Node* predecessor(Node* root, int key) {
    Node* curr = root;
    Node* pred = NULL;

    while (curr != NULL) {
        if (key > curr->data) {
            pred = curr;
            curr = curr->right;
        }
        else if (key < curr->data) {
            curr = curr->left;
        }
        else {
            if (curr->left != NULL)
                pred = findMax(curr->left);

            break;
        }
    }

    return pred;
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    int key = 50;

    cout << "Recursive Search: "
         << searchRecursive(root, key) << endl;

    cout << "Iterative Search: "
         << searchIterative(root, key) << endl;

    cout << "Minimum: " << findMin(root)->data << endl;
    cout << "Maximum: " << findMax(root)->data << endl;

    Node* s = successor(root, key);
    Node* p = predecessor(root, key);

    if (s) cout << "Successor: " << s->data << endl;
    else cout << "No Successor\n";

    if (p) cout << "Predecessor: " << p->data << endl;
    else cout << "No Predecessor\n";

    return 0;
}
