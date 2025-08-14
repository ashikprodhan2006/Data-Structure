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
class myQueue{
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
            Node* deletenode = head;
            head = head->next;
            if (head == NULL){
                tail = NULL;
                delete deletenode;
                return;
            }
            head->pves = NULL;
            delete deletenode;
        }
        int front(){
            return head->val;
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
    myQueue q;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int val;
        cin >> val;
        q.push(val);
    }
    while(q.empty() == false){
        cout << q.front() << endl;
        q.pop();
    }
    return 0;
}