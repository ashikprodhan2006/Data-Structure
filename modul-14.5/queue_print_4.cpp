#include <bits/stdc++.h>
using namespace std;
int main(){
    queue<int>myqueue;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        myqueue.push(val);
    }
    stack<int> mystack;
    while(!myqueue.empty()){
        mystack.push(myqueue.front());
        myqueue.pop();
    }
    while(!mystack.empty()){
        myqueue.push(mystack.top());
        mystack.pop();
    }
    while(!myqueue.empty()){
        cout << myqueue.front() << " ";
        myqueue.pop();
    }
    return 0;
}