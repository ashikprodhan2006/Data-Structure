// class Solution {
// public:
//     bool isValid(string s) {
//         stack<char> st;
//         for (char c : s){
//             if (c == '(' || c == '{' || c == '['){
//                 st.push(c);
//             }
//             else{
//                 if (st.empty()){
//                     return false;
//                 }
//                 else if(c == ')' && st.top() == '('){
//                     st.pop();
//                 }
//                 else if(c == '}' && st.top() == '{'){
//                     st.pop();
//                 }
//                 else if(c == ']' && st.top() == '['){
//                     st.pop();
//                 }
//                 else{
//                     return false;
//                 }
//             }
//         }
//         return st.empty();
//     }
// };

/////////////
// class Solution {
// public:
//     bool isValid(string s) {
//         stack<char> st;
//         for (int i = 0; i < s.length(); i++){
//             char c = s[i];
//             if (c == '(' || c == '{' || c == '['){
//                 st.push(c);
//             }
//             else{
//                 if (!st.empty()){
//                     char ch = st.top();
//                     if ((c == ')' && ch == '(') || (c == '}' && ch == '{') || (c == ']' && ch == '[')){
//                         st.pop();
//                     }
//                     else{
//                         return false;
//                     }
//                 }
//                 else{
//                     return false;
//                 }
//             }
//         }
//         if (st.empty()){
//             return true;
//         }
//         return false;
//     }
// };