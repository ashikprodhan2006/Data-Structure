#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
void insert_a_tail(Node* &head, Node* &tail, int val){
    Node* newnode = new Node(val);
    if (head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}
void is_palindrome(Node* head){
    Node* tmp = head;
    vector<int> v;
    while(tmp != NULL){
        v.push_back(tmp->val);
        tmp = tmp->next;
    }
    vector<int> ve;
    ve = v;
    reverse(ve.begin(), ve.end());
    if (v == ve){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl;
    }
    
}
int main(){
    Node* head = NULL;
    Node* tail = NULL;
    int val;
    while(true){
        cin >> val;
        if (val == -1){
            break;
        }
        insert_a_tail(head, tail, val);
    }
    
    is_palindrome(head);
    return 0;
}