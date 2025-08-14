// class Solution {
// public:
//      int maxProduct(vector<int> &v) {
//         int max1 = 0, max2 = 0;
//         for (int num : v) {
//             if (num > max1) {
//                 max2 = max1;
//                 max1 = num;
//             }
//             else if (num > max2) {
//                 max2 = num;
//             }
//         }
//         return (max1 - 1) * (max2 - 1);
//     }
// };

// // class Solution {
// // public:
// //      int maxProduct(vector<int> &v) {
// //         int ans = v.size();
// //         sort(v.begin(), v.end());
// //         return (v[ans - 1] - 1) * (v[ans - 2] - 1);
// //     }
// // };

