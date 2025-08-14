#include <bits/stdc++.h>
using namespace std;

int main(){
    stack<int> mystack;
    int n, m;
    cin >> n >> m;
    int flag = 1;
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
    if (mystack.size() != myqueue.size()){
        flag = 0;   
    }
    else{
        while(!mystack.empty() && !myqueue.empty()){
        if (mystack.top() != myqueue.front()){
            flag = 0;
            break;
        }
        mystack.pop();
        myqueue.pop();
       
        }
    }
    
    if (flag){
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }
    
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     stack<int> mystack;
//     int n, m;
//     cin >> n >> m;
//     int flag = 0;
//     for (int i = 0; i < n; i++){
//         int val;
//         cin >> val;
//         mystack.push(val);
//     }
//     queue<int> myqueue;
//     for (int i = 0; i < m; i++){
//         int val;
//         cin >> val;
//         myqueue.push(val);
//     }
//     while(mystack.size() == myqueue.size() && mystack.top() != myqueue.front()){
//         mystack.pop();
//         myqueue.pop();
//         break;
//     }
//     // if (mystack.empty())
//     if (flag){
//         cout << "YES" << endl;
//     }
//     else {
//         cout << "NO" << endl;
//     }
    
//     return 0;
// }