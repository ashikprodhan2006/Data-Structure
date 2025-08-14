#include <bits/stdc++.h>
using namespace std;

int main(){
    stack<int> mystack;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        mystack.push(val);
    }
    queue<int> myqueue;
    int m;
    cin >> m;
    for (int i = 0; i < m; i++){
        int val;
        cin >> val;
        myqueue.push(val);
    }
    if (mystack.top() == myqueue.front()){
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }
    
    return 0;
}

