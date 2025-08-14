// void reverseStack(stack<int> &s) {
//     // Write your code here
//     if (s.empty()){
//         return;
//     }
//     int x = s.top();
//     s.pop();
//     reverseStack(s);
//     stack<int> cp;
//     while(!s.empty()){
//         cp.push(s.top());
//         s.pop();
//     }
//     cp.push(x);
//     while(!cp.empty()){
//         s.push(cp.top());
//         cp.pop();
//     }
// }



//////////////////
// void fun_function(stack<int> &st, stack<int> &myStack){
//     if (st.empty()){
//         return;
//     }
//     int ans = st.top();
//     st.pop();
//     fun_function(st, myStack);
//     st.push(ans);
// }


// void reverseStack(stack<int> &s) {
//     // Write your code here
//     stack<int> ans;
//     fun_function(s, ans);
//     while(!s.empty()){
//         cout << s.top() << " ";
//         s.pop();
//     }
// }