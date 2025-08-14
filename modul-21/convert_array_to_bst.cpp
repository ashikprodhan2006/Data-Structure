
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
Node* convert_array(int ar[], int n, int l, int r){
    if (l > r){
        return NULL;
    }
    int mid = (l + r) / 2;
    Node* root = new Node(ar[mid]);
    Node* rootLeft = convert_array(ar, n, l, mid - 1);
    Node* rootRight = convert_array(ar, n, mid + 1, r);
    root->left = rootLeft;
    root->right = rootRight;
    return root;
}
int main(){
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++){
        cin >> ar[i];
    }
    Node* root = convert_array(ar, n, 0, n - 1);
    level_order(root);
    return 0;
}
