#include <iostream>
#include <queue>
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
// Function to print right view
void rightView(Node* root) {

    if (root == NULL)
        return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {

        int n = q.size();

        for (int i = 0; i < n; i++) {

            Node* temp = q.front();
            q.pop();

            // Print the last node of each level
            if (i == n - 1) {
                cout << temp->data << " ";
            }

            if (temp->left != NULL)
                q.push(temp->left);

            if (temp->right != NULL)
                q.push(temp->right);
        }
    }
}
int main() {
    // Create binary tree
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->right = new Node(6);

    cout << "Right View of Binary Tree: ";

    rightView(root);

    return 0;
}
//right view of binary tree