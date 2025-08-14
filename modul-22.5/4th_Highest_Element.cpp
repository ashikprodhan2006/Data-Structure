// #include <bits/stdc++.h>
// using namespace std;

// int getFourthLargest(int arr[], int n){
//     // Write your code here.
//     if(n<4)
//     {
//         return INT_MIN;
//     }
//     priority_queue<int> pq;
//     for(int i =0;i<n;i++)
//     {
//         pq.push(arr[i]);
//     }
//     int i = 1;
//     while(i<4){
//         pq.pop();
//         i++;
//     }
//     return pq.top();
// }

// #include<bits/stdc++.h>
// int getFourthLargest(int arr[], int n)
// {
//     // Write your code here.
//     if(n<4){
//         return INT_MIN;
//     }
//     priority_queue<int,vector<int>,greater<int>>pq;
//     for(int i=0; i<n; i++){
//         pq.push(arr[i]);
//         if(pq.size()>4){
//             pq.pop();
//         }
//     }
//     return pq.top();
// }