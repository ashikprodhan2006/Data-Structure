// #include <bits/stdc++.h>
// using namespace std;
// class myQueue{
//     public:
//         list<int> mylist;
//         void push(int val){
//             mylist.push_back(val);
//         }
//         void pop(){
//             mylist.pop_front();
//         }
//         int front(){
//             return mylist.front();
//         }
//         int size(){
//             return mylist.size();
//         }
//         bool empty(){
//             return mylist.empty();
//             // if (mylist.size() == true){
//             //     return true;
//             // }
//             // else{
//             //     return false;
//             // }
//         }
// };
// int main(){
//     myQueue q;
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++){
//         int val;
//         cin >> val;
//         q.push(val);
//     }
//     while(q.empty() == false){
//         cout << q.front() << endl;
//         q.pop();
//     }

//     // if (!q.empty()){
//     //     cout << q.front() << endl;
//     //     q.pop();
//     // }
//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;
class myQueue{
    public:
        list<int> mylist;
        void push(int val){
            mylist.push_back(val);
        }
        void pop(){
            mylist.pop_front();
        }
        int front(){
            return mylist.front();
        }
        int size(){
            return mylist.size();
        }
        bool empty(){
            return mylist.empty();
        }
};
int main(){
    myQueue st;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        st.push(val);
    }
    while(!st.empty()){
        cout << st.front() << endl;
        st.pop();
    }
    return 0;
}