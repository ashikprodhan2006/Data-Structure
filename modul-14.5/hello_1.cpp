#include <bits/stdc++.h>
using namespace std;

int main(){
    stack<int> mystack;
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        mystack.push(val);
    }
    queue<int> myqueue;
    for (int i = 0; i < m; i++){
        int val;
        cin >> val;
        myqueue.push(val);
    }
    if (mystack.size() == myqueue.size() && mystack.top() == myqueue.front()){
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }
    
    return 0;
}