// class Solution {
// public:
//     void inOrder_tree(TreeNode* root, vector<int> &v){
//         if (root == NULL){
//             return;
//         }
//         if (root->left == NULL && root->right == NULL){
//             v.push_back(root->val);
//             return;
//         }
//         inOrder_tree(root->left, v);
//         inOrder_tree(root->right, v);
//     }
//     bool leafSimilar(TreeNode* root1, TreeNode* root2) {
//         vector<int> v1, v2;
//         inOrder_tree(root1, v1);
//         inOrder_tree(root2, v2);

        
//         return v1 == v2;
//     }
// };
/////////////////////////////////
// class Solution {
// public:
//     void find_leaf(vector<int> &a, TreeNode* r){
//         if(r == nullptr) return ;
//         if(r->left == nullptr && r->right == nullptr){
//             a.push_back(r->val);
//             return ;
//         }
//         find_leaf(a,r->left);
//         find_leaf(a,r->right);
//     }
//     bool leafSimilar(TreeNode* root1, TreeNode* root2) {
//         vector<int> a , b ;
//         find_leaf(a,root1);
//         find_leaf(b,root2);
//         if(a.size() != b.size()) return false;
//         for(int i = 0 ; i < a.size() ; i++) if(a[i]!=b[i]) return false;
//         return true;
//     }
// };