#include <bits/stdc++.h>
using namespace std;
int main(){
    stack<int>mystack;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        mystack.push(val);
    }
    queue<int> myqueue;
    while(!mystack.empty()){
        myqueue.push(mystack.top());
        mystack.pop();
    }
    while(!myqueue.empty()){
        mystack.push(myqueue.front());
        myqueue.pop();
    }
    while(!mystack.empty()){
        cout << mystack.top() << " ";
        mystack.pop();
    }
    return 0;
}