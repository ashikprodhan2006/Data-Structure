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
// int count_leaf(Node* root){
//     if (root == NULL){
//         return 0;
//     }
//     if (root->left == NULL && root->right == NULL){
//         return 1;
//     }
//     else{
//         int l = count_leaf(root->left);
//         int r = count_leaf(root->right);
//         return l + r;
//     }

// }  
// int main(){
//     Node* root = input_binary_tree();
//     cout << count_leaf(root) << endl;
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
int ans = 0;
void sum_left_node(Node* root){
    if (root == NULL){
        return;
    }
    if (root->left == NULL && root->right == NULL){
        ans = ans + root->val;
        return;
    }
    sum_left_node(root->left);
    sum_left_node(root->right);
      

}  
int main(){
    Node* root = input_binary_tree();
    sum_left_node(root);
    cout << ans << " ";
    return 0;
}