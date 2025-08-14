#include <bits/stdc++.h>
using namespace std;

int main(){
    stack<int> mystack, st;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        mystack.push(val);
    }
    int m;
    cin >> m;
    for (int i = 0; i < m; i++){
        int val;
        cin >> val;
        st.push(val);
    }
    if (mystack.top() == st.top()){
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }
    
    return 0;
}

