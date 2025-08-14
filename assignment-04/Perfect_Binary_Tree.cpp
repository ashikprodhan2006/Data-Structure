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
bool isSpecialBinaryTree(Node* root)
{
    // Write your code here.
    
    if (root->left == NULL && root->right == NULL){
        return true;
    }
    if (root->left == NULL || root->right == NULL){
        return false;
    }
    int l = isSpecialBinaryTree(root->left);
    int r = isSpecialBinaryTree(root->right);
    if (l == false || r == false){
        return false;
    }
    return true;

} 
int main(){
    Node* root = input_binary_tree();
    int ans = isSpecialBinaryTree(root);
    if (ans){
        cout << "YES" << " ";
    }
    else{
        cout << "NO" << " ";
    }
    return 0;
}