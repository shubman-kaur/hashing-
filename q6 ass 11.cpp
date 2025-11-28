#include <iostream>
#include <set>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int v) { val = v; left = NULL; right = NULL; }
};

bool hasDup(Node* root, set<int> &s) {
    if (root == NULL) return false;

    if (s.find(root->val) != s.end())
        return true;

    s.insert(root->val);

    if (hasDup(root->left, s)) return true;
    if (hasDup(root->right, s)) return true;

    return false;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(2);  // duplicate

    set<int> s;
    if (hasDup(root, s)) cout << "Duplicates Found";
    else cout << "No Duplicates";

    return 0;
}

