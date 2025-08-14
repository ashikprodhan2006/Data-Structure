// class  Solution{
// public:
//     vector<int> leftRightDifference(vector<int>& v) {
//         int n = v.size();
//         vector<int> leftsum (n);
//         vector<int> rightsum (n);
//         vector<int> difference(n);
//         leftsum[0] = rightsum[n-1] = 0;

//         for(int i = 1 ; i < n ; i++){
//             leftsum[i] = leftsum[i-1] + v[i-1];
//         }

//         for(int j = n-2 ; j >= 0 ; j--){
//            rightsum[j] = rightsum[j+1] + v[j+1] ;
//         }

//         for(int k = 0 ; k< n ; k++){
//             difference[k] = abs(leftsum[k] - rightsum[k]);
//         }

//         return difference;
//     }

// class Solution {
// public:
//     vector<int> leftRightDifference(vector<int>& v) {
//         int n = v.size();
//         vector<int> ans(n, 0);
//         int sum = accumulate(v.begin(), v.end(), 0);
//         int pre = 0;
//         for (int i = 0; i < n; i++) {
//             ans[i] = abs(sum - v[i] - 2 * pre);
//             pre = pre + v[i];
//         }
//         return ans;
//     }
// };