// class Solution {
// public:
//     int pivotIndex(vector<int>& v) {
//         int left = 0;
//         int right = 0;
//         for (int i = 1; i < v.size(); i++){
//             right = right + v[i];
//         }
//         for (int i = 0; i < v.size(); i++){
//             if (left == right){
//                 return i;
//             }
//             left = left + v[i];
//             if (i < v.size() - 1){
//                 right = right - v[i + 1];
//             }
//         }
//         return -1;
//     }
// };