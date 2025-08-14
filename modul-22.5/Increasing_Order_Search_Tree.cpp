// class Solution {
// public:
//     TreeNode* p;
//     void inorder(TreeNode* root){
//     if (root == NULL){
//         return;
//     }
//         inorder(root->left);
//         root->left = NULL;
//         p->right = root;
//         p = p->right;
//         inorder(root->right);
//     }
//     TreeNode* increasingBST(TreeNode* root) {
//         TreeNode* node = new TreeNode(0);
//         p = node;
//         inorder(root);
//         return node->right;
//     }
// };


    
// class Solution {
// public:
//     TreeNode* temp = NULL;
//     TreeNode* ans = NULL;
     
//     void inOrder(TreeNode* root){
//                if(root == NULL) return;
        
//         inOrder(root->left);
          
//         if(ans == NULL){
//             ans = new TreeNode(root->val);
//             temp = ans;
//         }
//         else {
//             temp -> right = new TreeNode(root->val);
//             temp= temp->right;
//         }
//         inOrder(root->right); 
//     } 
//     TreeNode* increasingBST(TreeNode* root) {
           
//            if(root == NULL) return NULL;
//         inOrder(root);
        
//         return ans;          
//     }
// };