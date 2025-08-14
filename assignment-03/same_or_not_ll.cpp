#include<bits/stdc++.h>
using namespace std;
class myStack{
    public:
        list<int>st;
        void push(int val){
            st.push_back(val);
        }
        void pop(){
            st.pop_back();
        }
        int top(){
            return st.back();
        }
        int size(){
            return st.size();
        }
        bool empty(){
            if(st.size() == 0){
                return true;
            }
            else{
                return false;
            }
        }
};
 
class myQueue{
    public:
        list<int>qu;
        void push(int val){
            qu.push_back(val);
        }
        void pop(){
            qu.pop_front();
        }
        int front(){
            return qu.front();
        }
        int size(){
            return qu.size();
        }
        bool empty(){
            if(qu.size() == 0){
                return true;
            }
            else{
                return false;
            }
        }
};
bool isSame(myStack st, myQueue qu){
    while(!st.empty() || !qu.empty()){
        if(st.top() != qu.front()){
            return false;
        }
        st.pop();
        qu.pop();
    }
    return st.empty() && qu.empty();
}
int main(){
    myStack st;
    myQueue qu;
    
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        st.push(x);
    }    
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        qu.push(x);
    }
    
    if(isSame(st, qu)){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    return 0;
}


// #include <bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//         int val;
//         Node* next;
//     Node(int val){
//         this->val = val;
//         this->next = NULL;
//     }
// };
// class myStack{
//     public:
//         Node* head = NULL;
//         Node* tail = NULL;
//         int si = 0;
//         void push(int val){
//             si++;
//             Node* newnode = new Node(val);
//             if (head == NULL){
//                 head = newnode;
//                 tail = newnode;
//                 return;
//             }
//             tail->next = newnode;
//             tail = tail->next;
//         }
//         void pop(){
//             si--;
//             Node* deletenode = head;
//             head = head->next;
//             delete deletenode;
//             if (head == NULL){
//                 tail = NULL;
//             }
//         }
//         int top(){
//             return tail->val;
//         }
//         int size(){
//             return si;
//         }
//         bool empty(){
//             if (si == 0){
//                 return true;
//             }
//             else{
//                 return false;
//             }
//         }
// };
// class myQueue{
//     public:
//         Node* head = NULL;
//         Node* tail = NULL;
//         int si = 0;
//         void push(int val){
//             si++;
//             Node* newnode = new Node(val);
//             if (head == NULL){
//                 head = newnode;
//                 tail = newnode;
//                 return;
//             }
//             tail->next = newnode;
//             tail = tail->next;
//         }
//         void pop(){
//             si--;
//             Node* deletenode = head;
//             head = head->next;
//             delete deletenode;
//             if (head == NULL){
//                 tail = NULL;
//             }
//         }
//         int front(){
//             return head->val;
//         }
//         int size(){
//             return si;
//         }
//         bool empty(){
//             if (si == 0){
//                 return true;
//             }
//             else{
//                 return false;
//             }
//         }
// };
// int main(){
//     myStack st;
//     myQueue qu;
//     int flag = 1;
//     int n, m;
//     cin >> n >> m;
//     for (int i = 0; i < n; i++){
//         int val;
//         cin >> val;
//         qu.push(val);
//     }
//     for (int i = 0; i < m; i++){
//         int val;
//         cin >> val;
//         st.push(val);
//     }
//     if (st.size() != qu.size()){
//         flag = 0;   
//     }
//     else{
//         while(!st.empty() && !qu.empty()){ 
//             if (st.top() != qu.front()){
//                 flag = 0;
//                 break;
//             }
//             else{
//                 flag = 1;
//                 break;
//             } 
//             st.pop();
//             qu.pop(); 
//         }
//     }
    
//     if (flag){
//         cout << "YES" << endl;
//     }
//     else {
//         cout << "NO" << endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// class myStack{
//     public:
//         list<int> mystack;
//         void push(int val){
//             mystack.push_back(val);
//         }
//         void pop(){
//             mystack.pop_front();
//         }
//         int front(){
//             return mystack.front();
//         }
//         int size(){
//             return mystack.size();
//         }
//         bool empty(){
//             return mystack.empty();
//         }
// };
// class myQueue{
//     public:
//         list<int> myqueue;
//         void push(int val){
//             myqueue.push_back(val);
//         }
//         void pop(){
//             myqueue.pop_back();
//         }
//         int top(){
//             return myqueue.back();
//         }
//         int size(){
//             return myqueue.size();
//         }
//         bool empty(){
//             return myqueue.empty();
//         }
// };
// int main(){
//     myStack st;
//     myQueue qu;
//     int n, m;
//     cin >> n >> m;
//     for (int i = 0; i < n; i++){
//         int val;
//         cin >> val;
//         qu.push(val);
//     }
//     for (int i = 0; i < m; i++){
//         int val;
//         cin >> val;
//         st.push(val);
//     }
//     if (st.size() == qu.size() && st.front() == qu.top()){
//         cout << "YES" << endl;
//     }
//     else{
//         cout << "NO" << endl;
//     }
    
//     return 0;
// }



