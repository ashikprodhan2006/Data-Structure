// #include <bits/stdc++.h>
// using namespace std;
// int maxHeight(Node* root){
//     if (root == NULL){
//         return 0;
//     }
//     int l = maxHeight(root->left);
//     int r = maxHeight(root->right);
//     return max(l, r) + 1;
// }
// int nodeLevel(Node* root){
//     int h = maxHeight(root);
    
//     int ans = 0;
//     queue<pair<Node* , int >> qu;
//     qu.push({root, 1});
//     while(!qu.empty()){
//         pair<Node *, int> pr = qu.front();
//         Node* node = pr.first;
//         int level = pr.second;
//         qu.pop();
//         if (level == h){
//             ans = ans + node->val;
            
//         }
//         if (node->left){
//             qu.push({node->left, level + 1});
//         }
//         if (node->right){
//             qu.push({node->right, level + 1});
//         }

//     }
//     return ans;
// }
// int main(){
    
//     return 0;
// }