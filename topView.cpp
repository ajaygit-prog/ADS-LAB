#include <iostream>
#include <queue>
#include <map>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

void topView(Node* root) {

    if(root == NULL) return;

    queue<pair<Node*, int>> q;
    map<int, int> m;

    q.push({root, 0});

    while(!q.empty()) {

        auto curr = q.front();
        q.pop();

        Node* currNode = curr.first;
        int hd = curr.second;

        if(m.find(hd) == m.end()) {
            m[hd] = currNode->data;
        }

        if(currNode->left != NULL) {
            q.push({currNode->left, hd - 1});
        }

        if(currNode->right != NULL) {
            q.push({currNode->right, hd + 1});
        }
    }

    for(auto it : m) {
        cout << it.second << " ";
    }
}

int main() {

    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->right = new Node(6);

    cout << "Top View: ";
    topView(root);

    return 0;
}