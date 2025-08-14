#include <bits/stdc++.h>
using namespace std;
int main(){
    stack<int> st;
    // st.push(10);
    // st.push(20);
    // cout << st.top() << endl;
    // st.pop();
    // cout << st.top() << endl;
    // st.pop();
    // cout << st.top() << endl;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        st.push(val);
    }
    while(st.empty() == false){
        cout << st.top() << endl;
        st.pop();
    }
    
    return 0;
}