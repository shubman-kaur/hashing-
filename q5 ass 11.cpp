#include <iostream>
#include <set>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) { val = v; next = NULL; }
};

bool hasCycle(Node* head) {
    set<Node*> s;
    Node* cur = head;

    while (cur != NULL) {
        if (s.find(cur) != s.end())
            return true;
        s.insert(cur);
        cur = cur->next;
    }
    return false;
}

int main() {
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = b;   // loop

    cout << (hasCycle(a) ? "true" : "false");
    return 0;
}

