// #include <bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//         int val;
//         Node* left;
//         Node* right;
//     Node(int val){
//         this->val = val;
//         this->left = NULL;
//         this->right = NULL;
//     }
// };
// void preorder(Node* root){
//     if (root == NULL){
//         return;
//     }
//     cout << root->val << " ";
//     preorder(root->left);
//     preorder(root->right);
// }
// void level_order(Node* root){
//     if (root == NULL){
//         cout << "tree nai" << endl;
//         return;
//     }
//     queue<Node*> qu;
//     qu.push(root);
//     while(!qu.empty()){
//         Node* f = qu.front();
//         qu.pop();

//         cout << f->val << " ";

//         if (f->left != NULL){
//             qu.push(f->left);
//         }
//         if (f->right != NULL){
//             qu.push(f->right);
//         }

//     }

// }
// int main(){
//     Node* root = new Node(10);
//     Node* a = new Node(20);
//     Node* b = new Node(30);
//     Node* c = new Node(40);
//     Node* d = new Node(50);
//     Node* e = new Node(60);
//     Node* f = new Node(70);
//     Node* g = new Node(80);
//     Node* h = new Node(90);
//     Node* i = new Node(100);

//     root->left = a;
//     root->right = b;
//     a->left = c;
//     a->right = d;
//     c->right = f;
//     d->right = g;
//     b->right = e;
//     e->left = h;
//     e->right = i;

//     level_order(root);
//     preorder(root);
//     return 0;
// }
/////////////////////////////////////////////////
// #include <bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//         int val;
//         Node* left;
//         Node* right;
//     Node(int val){
//         this->val = val;
//         this->left = NULL;
//         this->right = NULL;
//     }
// };
// void level_order(Node* root){
//     if (root == NULL){
//         return;
//     }
//     queue<Node*> qu;
//     qu.push(root);
//     while(!qu.empty()){
//         Node* p = qu.front();
//         qu.pop();

//         cout << p->val << " ";

//         if (p->left != NULL){
//             level_order(p->left);
//         }
//         if (p->right != NULL){
//             level_order(p->right);
//         }
//     }
// }

// void revese_level_order(Node* root){
//     if (root == NULL){
//         return;
//     }
//     queue<Node*> qu;
//     qu.push(root);
//     while(!qu.empty()){
//         Node* p = qu.front();
//         qu.pop();

//         cout << p->val << " ";

//         if (p->right != NULL){
//             revese_level_order(p->right);
//         }
//         if (p->left != NULL){
//             revese_level_order(p->left);
//         }
//     }
// }
// int main(){
//     Node* root = new Node(10);
//     Node* a = new Node(20);
//     Node* b = new Node(30);
//     Node* c = new Node(40);
//     Node* d = new Node(50);
//     Node* e = new Node(60);
//     Node* f = new Node(70);
//     Node* g = new Node(80);
//     Node* h = new Node(90);
//     Node* i = new Node(100);

//     root->left = a;
//     root->right = b;
//     a->left = c;
//     a->right = d;
//     c->right = f;
//     d->right = g;
//     b->right = e;
//     e->left = h;
//     e->right = i;

//     level_order(root);
//     cout << endl;
//     revese_level_order(root);
//     return 0;
// }
////////////////////////////////////////////////
// #include <bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//         int val;
//         Node* left;
//         Node* right;
//     Node(int val){
//         this->val = val;
//         this->left = NULL;
//         this->right = NULL;
//     }
// };
// void level_order(Node* root){
//     if (root == NULL){
//         return;
//     }
//     queue<Node*> qu;
//     qu.push(root);
//     while(!qu.empty()){
//         Node* p = qu.front();
//         qu.pop();

//         cout << p->val << " ";

//         if (p->left != NULL){
//             qu.push(p->left);
//         }
//         if (p->right != NULL){
//             qu.push(p->right);
//         }
//     }
// }
// void revers_level_order(Node* root){
//     if (root == NULL){
//         return;
//     }
//     queue<Node*> qu;
//     qu.push(root);
//     while(!qu.empty()){
//         Node* p = qu.front();
//         qu.pop();

//         cout << p->val << " ";

//         if (p->right != NULL){
//             qu.push(p->right);
//         }
//         if (p->left != NULL){
//             qu.push(p->left);
//         }
        
//     }
// }
// int main(){
//     Node* root = new Node(10);
//     Node* a = new Node(20);
//     Node* b = new Node(30);
//     Node* c = new Node(40);
//     Node* d = new Node(50);
//     Node* e = new Node(60);
//     Node* f = new Node(70);
//     Node* g = new Node(80);

//     root->left = a;
//     root->right = b;
//     a->left = c;
//     a->right = d;
//     b->right = e;
//     e->left = f;
//     e->right = g; 
//     level_order(root); 
//     cout << endl;
//     revers_level_order(root);
//     return 0;
// }