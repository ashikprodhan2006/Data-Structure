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
void postorder(Node* root){
    if (root == NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->val << " ";
}
int main(){
    Node* root = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* d = new Node(50);
    Node* e = new Node(60);
    Node* f = new Node(80);
    Node* g = new Node(90);
    Node* h = new Node(100);
    Node* i = new Node(110);
    Node* j = new Node(70);
    Node* k = new Node(130);
    Node* l = new Node(120);
    Node* m = new Node(170);
    Node* n = new Node(180);
    Node* o = new Node(190);
    Node* p = new Node(200);
    Node* q = new Node(160);
    Node* r = new Node(140);
    Node* s = new Node(150);


    root->left = a;
    root->right = b;
    a->left = c;
    c->left = f;
    f->left = m;
    f->right = n;
    c->right = g;
    g->right = o;
    a->right = d;
    d->left = h;
    d->right = i;
    i->left = p;
    i->right = q;
    b->left = e;
    b->right = j;
    e->left = l;
    e->right = k;
    j->left = r;
    j->right = s;

    postorder(root);
    return 0;
}