#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node* left;
        Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

void preorder(Node* rood){
    if (rood == NULL){
        return;
    }
    cout << rood->val << " ";
    preorder(rood->left);
    preorder(rood->right);
}
int main(){
    Node* rood = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* d = new Node(50);
    Node* e = new Node(60);
    Node* f = new Node(70);
    Node* g = new Node(80);
    Node* h = new Node(90);
    Node* i = new Node(100);

    rood->left = a;
    rood->right = b;
    a->left = c;
    a->right = d;
    c->left = f;
    d->right = g;
    b->right = e;
    e->left = h;
    e->right = i;
    
    preorder(rood);
    return 0;
}