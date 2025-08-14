// int mx = 0;
// int maxHeight(TreeNode<int> *root){
//     if (root == NULL){
//         return 0;
//     }
//     int l = maxHeight(root->left);
//     int r = maxHeight(root->right);
//     int ans = l + r;
//     mx = max(mx, ans);
//     return max(l, r) + 1;
// }
// int diameterOfBinaryTree(TreeNode<int> *root){
// 	// Write Your Code Here.
//     mx = 0;
//     int l = maxHeight(root->left);
//     int r = maxHeight(root->right);
//     return max(mx, l + r);
// }

// int mx = 0;
// int maxHeight(TreeNode<int> *root){
//     if (root == NULL){
//         return 0;
//     }
//     int l = maxHeight(root->left);
//     int r = maxHeight(root->right);
//     int ans = l + r;
//     mx = max(mx, ans);
//     return max(l, r) + 1;
// }
// int diameterOfBinaryTree(TreeNode<int> *root){
// 	// Write Your Code Here.
//     mx = 0;
//     int h = maxHeight(root);
    
//     return mx;
// }