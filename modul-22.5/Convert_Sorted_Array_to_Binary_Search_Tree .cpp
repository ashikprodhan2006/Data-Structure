// class Solution {
// public:
//     TreeNode* convert_array(vector<int> v, int l, int r){
//     if (l > r){
//         return NULL;
//     }
//     int mid = (l + r) / 2;
//     TreeNode* root = new TreeNode(v[mid]);
//     TreeNode* rootLeft = convert_array(v, l, mid - 1);
//     TreeNode* rootRight = convert_array(v, mid + 1, r);
//     root->left = rootLeft;
//     root->right = rootRight;
//     return root;
//     }
//     TreeNode* sortedArrayToBST(vector<int>& v) {
//         int n = size(v);
//         if (n == 0){
//             return NULL;
//         }
//         // int l = 0;
//         // int r = n - 1;
//         return convert_array(v, 0, n - 1 );
//     }
// };