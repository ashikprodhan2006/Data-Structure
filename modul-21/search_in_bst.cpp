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
// bool search_binary_tree(Node* root, int x){
//     if (root == NULL){
//         return false;
//     }
//     if (root->val == x){
//         return true;
//     }
//     if (x < root->val){
//         bool l = search_binary_tree(root->left, x);
//         if (l == true){
//             return true;
//         }
//         else{
//             return false;
//         }
//     }
//     else{
//         bool r = search_binary_tree(root->right, x);
//         if (r == true){
//             return true;
//         }
//         else {
//             return false;
//         }
//     }
// }
// int main(){
//     Node* root = input_binary_tree();
//     if (search_binary_tree(root, 5)){
//         cout << "Yes, found" << endl;
//     }
//     else{
//         cout << "No, Not found" << endl;
//     }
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
Node* input_binary_tree(){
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
bool search_binary_tree(Node* root, int x){
    if (root == NULL){
        return false;
    }
    if (root->val == x){
        return true;
    }
    if (x < root->val){
        return search_binary_tree(root->left, x);
    }
    else{
        return search_binary_tree(root->right, x);
    }
}
int main(){
    Node* root = input_binary_tree();
    if (search_binary_tree(root, 5)){
        cout << "Yes, found" << endl;
    }
    else{
        cout << "No, Not found" << endl;
    }
    return 0;
}