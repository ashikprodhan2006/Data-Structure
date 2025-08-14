// class Solution {
//    int Tilt=0;

//     int Sum_tree(TreeNode* root)
//     {
//         if(root == NULL)return 0;

//         int l = Sum_tree(root->left);
//         int r = Sum_tree(root->right);

//         Tilt = Tilt + abs(l-r);
//         return root->val + l + r ;
//     }

// public:

//     int findTilt(TreeNode* root) {
//         Sum_tree(root);
//         return Tilt;
//     }
// };


 
// class Solution
// {
//     public:
//         int sum = 0;
//     int minary_tilt(TreeNode *root)
//     {
//         if (root == NULL) return 0;

//         int l = minary_tilt(root->left);
//         int r = minary_tilt(root->right);

//         sum = sum + abs(l - r);
//         return l + root->val + r;
//     }
//     int findTilt(TreeNode *root)
//     {
//         minary_tilt(root);
//         return sum;
//     }
// };