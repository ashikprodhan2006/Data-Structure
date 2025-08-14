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
// Node* input_binary_tree(){
//     int val;
//     cin >> val;
//     Node* root;
//     if (val == -1){
//         root = NULL;
//     }
//     else{
//         root = new Node(val);
//     }
//     queue<Node*> qu;
//     if (root){
//         qu.push(root);
//     }
//     while(!qu.empty()){
//         Node* p = qu.front();
//         qu.pop();

//         int l, r;
//         cin >> l >> r;
//         Node* myLeft;
//         Node* myRight;
//         if (l == -1){
//             myLeft = NULL;
//         }
//         else{
//             myLeft = new Node(l);
//         }

//         if (r == -1){
//             myRight = NULL;
//         }
//         else{
//             myRight = new Node(r);
//         }
//         p->left = myLeft;
//         p->right = myRight;

//         if (p->left != NULL){
//             qu.push(p->left);
//         }
//         if (p->right != NULL){
//             qu.push(p->right);
//         }

//     }
//     return root;
// }
// int count(Node* root){
//     if (root == NULL){
//         return 0;
//     }
//     int l = count(root->left);
//     int r = count(root->right);

//     return l + r + 1;
// }  
// int main(){
//     Node* root = input_binary_tree();
//     cout << count(root) << endl;
//     return 0;
// }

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
Node* input(){
    int val;
    cin >> val;
    Node* root;
    if (val == -1){
        root = NULL;
    }
    else{
        root = new Node(val);
    }
    queue<Node*> qu;
    if (root){
        qu.push(root);
    }
    while(!qu.empty()){
        Node* p = qu.front();
        qu.pop();

        int l, r;
        cin >> l >> r;
        Node* myLeft;
        Node* myRight;
        if (l == -1){
            myLeft = NULL;
        }
        else{
            myLeft = new Node(l);
        }
        if (r == -1){
            myRight = NULL;
        }
        else{
            myRight = new Node(r);
        }

        p->left = myLeft;
        p->right = myRight;

        if (p->left != NULL){
            qu.push(p->left);
        }
        if (p->right != NULL){
            qu.push(p->right);
        }
    }
    return root;
}
int count(Node* root){
    if (root == NULL){
        return 0;
    }
    int l = count(root->left);
    int r = count(root->right);
    return l + r + 1;
}
int main(){
    Node* root = input();
    cout << count(root) << " ";
    return 0;
}
// 10 20 30 40 50 60 70 -1 -1 -1 80 -1 90 -1 -1 -1 -1 -1 -1