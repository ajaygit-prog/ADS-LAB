#include <iostream>
#include <queue>
#include <map>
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
// Function to print bottom view
void bottomView(Node* root) {
    if (root == NULL)
        return;
    map<int, int> mp;
    queue<pair<Node*, int>> q;
    q.push({root, 0});
    while (!q.empty()) {
        Node* temp = q.front().first;
        int hd = q.front().second;
        q.pop();
        // Store the latest node at each horizontal distance
        mp[hd] = temp->data;
        if (temp->left != NULL) {
            q.push({temp->left, hd - 1});
        }
        if (temp->right != NULL) {
            q.push({temp->right, hd + 1});
        }
    }
    // Print bottom view
    for (auto x : mp) {
        cout << x.second << " ";
    }
}
int main() {
    // Create binary tree
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    cout << "Bottom View of Binary Tree: ";

    bottomView(root);

    return 0;
}
//bottom view