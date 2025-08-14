// long long leftSum(BinaryTreeNode<int> *root) {

//   vector<int> v;

//   queue<BinaryTreeNode<int>*> qu;

//   qu.push(root);
// //while(qu.empty() == flase)
//   while (qu.empty() == false) {

//     BinaryTreeNode<int>* p = qu.front();

//     qu.pop();

//     if (p->left) {

//       v.push_back(p->left->data);

//       qu.push(p->left);

//     }

//     if (p->right) {

//       qu.push(p->right);

//     }

//   }

//   int sum = 0;

//   for (int ans : left) {

//     sum = sum + ans;

//   }
//   return sum;
// }



/////////////////////////////////
// long long sum;

// void left_value_sum(BinaryTreeNode<int>* root){

//     if(root->left != NULL){

//         sum = sum + root->left->data;

//         left_value_sum(root->left);

//     }

//     if(root->right != NULL){

//         left_value_sum(root->right);
//     }
// }

// long long leftSum(BinaryTreeNode<int> *root){

//     // Write your code here.
//     sum = 0;
//     left_value_sum(root);
//     return sum;

// }

