// class Solution {
// public:

//     void preorder(TreeNode* root, vector<int>&v){
//         if(root == NULL){
//             return;
//         }
//         v.push_back(root->val);
//         preorder(root->left, v);
//         preorder(root->right, v);
//     }

//     int getMinimumDifference(TreeNode* root) {
//         vector<int>v;
//         preorder(root,v);
//         sort(v.begin(), v.end());
//         vector<int>v1;
//         int n = v.size();
//         for(int i=0;i<n-1;i++){
//             int a = abs(v[i]-v[i+ 1]);
//             v1.push_back(a);
//         }
//         sort(v1.begin(), v1.end());
//         return v1[0];
//     }
// };