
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

//  void level_order(Node* root){
//     if (root == NULL){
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
// void insert_at_binary_tree(Node* &root, int x){
//     if (root == NULL){
//         root = new Node(x);
//     }
//     if (x < root->val){
//         if (root->left == NULL){
//             root->left = new Node(x);
//         }
//         else{
//             insert_at_binary_tree(root->left, x);
//         }
//     }
//     else{
//         if (root->right == NULL){
//             root->right = new Node(x);
//         }
//         else{
//             insert_at_binary_tree(root->right, x);
//         }
//     }

// }
// int main(){
//     Node* root = input_binary_tree();
//     // int val;
//     // cin >> val;
//     // insert_at_binary_tree(root, val);
//     insert_at_binary_tree(root, 50);
//     insert_at_binary_tree(root, 17);
//     insert_at_binary_tree(root, 26);
//     level_order(root);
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

 void level_order(Node* root){
    if (root == NULL){
        return;
    }
    queue<Node*> qu;
    qu.push(root);
    while(!qu.empty()){
        Node* f = qu.front();
        qu.pop();

        cout << f->val << " ";

        if (f->left != NULL){
            qu.push(f->left);
        }
        if (f->right != NULL){
            qu.push(f->right);
        }

    }

}
void insert_at_binary_tree(Node* &root, int x){
    if (root == NULL){
        root = new Node(x);
        return;
    }
    if (root->val > x){
        if (root->left == NULL){
            root->left = new Node(x);
        }
        else{
            insert_at_binary_tree(root->left, x);
        }
    }
    else{
        if (root->right == NULL){
            root->right = new Node(x);
        }
        else{
            insert_at_binary_tree(root->right, x);
        }
    }
}
int main(){
    Node* root = input_binary_tree();
    // int val;
    // cin >> val;
    // insert_at_binary_tree(root, val);
    insert_at_binary_tree(root, 50);
    level_order(root);
    return 0;
}