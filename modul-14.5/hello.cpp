// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int s;
//     cin >> s;
//         list<int> st;
//         for (int c : s){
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
   
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;
int main(){
    queue<string> st;
    int t;
    cin >> t;
    while(t--){
        
        int n;
        cin >> n;
        string s;
        cin >> s;
        if (n == 1){
            st.front();
            st.pop();
        }
        
    }
    cout << st.front() << endl;
    return 0;
}