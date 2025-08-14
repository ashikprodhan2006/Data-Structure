// class Solution{
// public:


//     bool same_tree(TreeNode* root, int &val){
//         if (!root){
//             return true;
//         }
//         if (val == -1){
//             val = root->val;
//         }
//         else if (root->val != val){
//             return false;
//         }
//         bool l = same_tree(root->left, val);
//         bool r = same_tree(root->right, val);

//         return (l && r);
        
//     }

//     bool isUnivalTree(TreeNode* root) {
//         int val = -1;

//         return same_tree(root, val);
//     }
// };