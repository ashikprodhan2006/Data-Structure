// // int nodeLevel(TreeNode<int>* root, int search)
// // {
// //     // Write your code here.
// //     if (root == NULL){
// //         return 0;
// //     }
// //     if (root->val == search){
// //         return 1;
// //     }
// //     int myLeft = nodeLevel(root->left, search);
// //     if (myLeft >= 1){
// //         return myLeft + 1;
// //     }
// //     int myRight = nodeLevel(root->right, search);
// //     if (myRight >= 1){
// //         return myRight + 1;
// //     }
// //     return 0;
// // }

// int nodeLevel(TreeNode<int>* root, int search)
// {
//     // Write your code here.
    
//     queue<pair<TreeNode<int>*, int>> qu;
//     qu.push({root, 1});
//     while(!qu.empty()){
//         pair<TreeNode<int>*, int> pr = qu.front();
//         TreeNode<int>* node = pr.first;
//         int level = pr.second;
//         qu.pop();

//         if (node->val == search){
//             return level;
//         }

//         if (node->left){
//             qu.push({node->left, level + 1});
//         }
//         if (node->right){
//             qu.push({node->right, level + 1});
//         }

//     }
// }