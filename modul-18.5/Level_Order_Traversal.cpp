// vector<int> getLevelOrder(BinaryTreeNode<int> *root)

// {

//     vector<int> ans;

//     if(root == nullptr) return ans;

//     queue<BinaryTreeNode<int>*> q;

//     q.push(root);

//     while (!q.empty()) {

//       BinaryTreeNode<int> *temp = q.front();

//       q.pop();

//       ans.push_back(temp->val);

//       if (temp->left)

//         q.push(temp->left);

//       if (temp->right)

//         q.push(temp->right);

//     }

//     return ans;

// }

 ///////////////////////////////////////////////

// vector<int> getLevelOrder(BinaryTreeNode<int> *root)
// {
//     //  Write your code here.
//     vector<int> v;
//     if (root == NULL){
//         return v;
//     }
//     queue<BinaryTreeNode<int>*> qu;
//     qu.push(root);
//     while(!qu.empty()){
//         BinaryTreeNode<int>* p = qu.front();
//         qu.pop();

//         v.push_back(p->val);

//         if (p->left){
//             qu.push(p->left);
//         }
//         if (p->right){
//             qu.push(p->right);
//         }
//     }
//     return v;
// }