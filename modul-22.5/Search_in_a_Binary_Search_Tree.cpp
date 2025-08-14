// class Solution {
// public:
//     TreeNode* searchBST(TreeNode* root, int val) {
//         if (root == NULL){
//             return NULL;
//         }
//         if (root->val == val){
//             return root;
//         }
//         if (root->val > val){
//             return searchBST(root->left, val);
//         }
//         else{
//             return searchBST(root->right, val);
//         }
//         // return root;
//     }
// };

// class Solution {
// public:
//     TreeNode* searchBST(TreeNode* root, int val) {
//         if (root == NULL || root->val == val){
//             return root;
//         }
//         if (root->val > val){
//             return searchBST(root->left, val);
//         }
//         else{
//             return searchBST(root->right, val);
//         }
//     }
// };

// class Solution {
// public:
//     TreeNode* searchBST(TreeNode* root, int val) {
//         if (root == NULL){
//             return NULL;
//         }
//         while(root){
//             if (root->val == val){
//                 return root;
//             }
//             else if(root->val > val){
//                 root = root->left;
//             }
//             else{
//                 root = root->right;
//             }
//         }
//         return root;
//     }
// };