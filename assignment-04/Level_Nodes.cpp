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
// void nodeLevel(Node* root, int val)
// {
    
//     queue<pair<Node* , int >> qu;
//     qu.push({root, 0});
//     while(!qu.empty()){
//         pair<Node *, int> pr = qu.front();
//         Node* node = pr.first;
//         int level = pr.second;
//         qu.pop();
//         if (level == val){
            
            
//         }
//         if (node->left){
//             qu.push({node->left, level + 1});
//         }
//         if (node->right){
//             qu.push({node->right, level + 1});
//         }

//     }
// }  
// int main(){
//     int val;
//     Node* root = input_binary_tree();
//     nodeLevel(root, val);
    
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
void nodeLevel(Node* root, int val){
    
    queue<pair<Node*, int >> qu;
    qu.push({root, 0});
    bool flag = false;
    while(!qu.empty()){
        pair<Node *, int> pr = qu.front();
        Node* node = pr.first;
        int level = pr.second;
        qu.pop();
        if (level == val){
            cout << node->val << " ";
            flag = true;
        }
        
        if (node->left){
            qu.push({node->left, level + 1});
        }
        if (node->right){
            qu.push({node->right, level + 1});
        }

    }
    if (flag == false){
        cout << "Invalid" << endl;
    }
}  
int main(){
    int val;
    Node* root = input_binary_tree();
    cin>>val;
    nodeLevel(root, val);
    
    return 0;
}