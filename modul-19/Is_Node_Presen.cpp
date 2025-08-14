// bool isNodePresent(BinaryTreeNode<int> *root, int x) {
//     // Write your code here
//     queue<BinaryTreeNode<int>*> qu;
//     qu.push(root);
//     while(!qu.empty()){
//         BinaryTreeNode<int>* p = qu.front();
//         qu.pop();

//         if (p->data == x){
//             return true;
//         }

//         if (p->left != NULL){
//             qu.push(p->left);
//         }
//         if (p->right != NULL){
//             qu.push(p->right);
//         }
//     }
//     return false;
// }

/////////////////
// bool isNodePresent(BinaryTreeNode<int> *root, int x) {
//     // Write your code here
//     if (root == NULL){
//         return false;
//     }
//     if (root->data == x){
//         return true;
//     }
//     bool l = isNodePresent(root->left, x);
//     bool r = isNodePresent(root->right, x);

//     return (l || r);
//     return false;
// }
