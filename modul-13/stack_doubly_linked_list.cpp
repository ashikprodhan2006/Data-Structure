#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node* next;
        Node* pves;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->pves = NULL;
    }
};
class myStack{
    public:
        Node* head = NULL;
        Node* tail = NULL;
        int si = 0;
        void push(int val){
            si++;
            Node* newnode = new Node(val);
            if (head == NULL){
                head = newnode;
                tail = newnode;
                return;
            }
            tail->next = newnode;
            newnode->pves = tail;
            tail = tail->next;
        }
        void pop(){
            si--;
            Node* deletenode = tail;
            tail = tail->pves;
            if (tail == NULL){
                head = NULL;
            }
            else{
                tail->next = NULL;
            }
        }
        int top(){
            return tail->val;
        }
        int size(){
            return si;
        }
        bool empty(){
            if (si == 0){
                return true;
            }
            else{
                return false;
            }
        }
};
int main(){
    myStack st;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        st.push(val);
    }
    // while(st.empty() == false){
    //     cout << st.top() << endl;
    //     st.pop();
    // }
    while(!st.empty()){
        cout << st.top() << endl;
        st.pop();
    }
    return 0;
}