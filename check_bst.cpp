#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};

// Check whether tree is BST
bool checkBST(Node* root, int &prev) {

    if (root == NULL)
        return true;

    // Check left side
    if (!checkBST(root->left, prev))
        return false;

    // Check current node
    if (root->data <= prev)
        return false;

    prev = root->data;

    // Check right side
    return checkBST(root->right, prev);
}

int main() {

    Node* root = new Node(50);

    root->left = new Node(30);
    root->right = new Node(70);

    root->left->left = new Node(20);
    root->left->right = new Node(40);

    root->right->left = new Node(60);
    root->right->right = new Node(80);

    int prev = -2147483648;

    if (checkBST(root, prev)) {
        cout << "Given Tree is a BST";
    }
    else {
        cout << "Given Tree is not a BST";
    }

    return 0;
}
// PROGRAM TO GIVEN TREE IS bStTOR NOT