// class Solution {
// public:
//     int rangeSumBST(TreeNode* root, int l, int r) {
//         int sum = 0;
//         if (root == NULL){
//             return sum;
//         }
//         queue<TreeNode*> qu;
//         qu.push(root);
//         while(!qu.empty()){
//             TreeNode* p = qu.front();
//             qu.pop();

//             if (p->val >= l && p->val <= r){
//                 sum = sum + p->val;
//             }

//             if (p->left != NULL){
//                 qu.push(p->left);
//             }
//             if (p->right != NULL){
//                 qu.push(p->right);
//             }

//         }
//         return sum;
//     }
// };