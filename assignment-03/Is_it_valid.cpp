#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        stack<char> st;
        for (char c : s){
            if (c == '0' && !st.empty() && st.top() == '1'){
                st.pop();
            }
            else if (c == '1' && !st.empty() && st.top() == '0'){
                st.pop();
            }
            else{
                st.push(c);
            }
        }

        if (st.empty()){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
    return 0;
}
// while(!st.empty()){
                    
//                     if(c == '0' && st.top() == '1'){
//                         // flag = 0;
//                         st.pop();
//                         break;
//                     }
//                     else if(c == '1' && st.top() == '0'){
//                         // flag == 0;
//                         st.pop();
//                         break;
//                     }
//                     else if(st.empty()){
//                         flag = 1;
//                         break;
//                     }
//                 }