#include <bits/stdc++.h>
using namespace std;
int main(){
    set<int> st;
    int t;
    cin >> t;
    while(t--){
        int x;
        cin >> x;
        st.insert(x);
    }

    // for (auto it = st.begin(); it != st.end(); it++){
    //     cout << *it << endl;
    // }

    // cout << st.count(10) << endl;

    if (st.count(10)){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl;
    }
    return 0;
}