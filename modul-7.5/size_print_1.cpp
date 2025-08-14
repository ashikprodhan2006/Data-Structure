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
void insert_a_tail_1(Node* &head_1, Node* &tail_1, int v){
    Node* newnode = new Node(v);
    if (head_1 == NULL){
        head_1 = newnode;
        tail_1 = newnode;
        return;
    }
    tail_1->next = newnode;
    tail_1 = newnode;
}
int size(Node* head){
    Node* tmp = head;
    int count = 0;
    while(tmp != NULL){
        count++;
        tmp = tmp->next;
    }
    return count;
}
int size_1(Node* head){
    Node* tmp = head;
    int count1 = 0;
    while(tmp != NULL){
        count1++;
        tmp = tmp->next;
    }
    return count1;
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
    Node* head_1 = NULL;
    Node* tail_1 = NULL;
    int v;
    while(true){
        cin >> v;
        if (v == -1){
            break;
        }
        insert_a_tail(head_1, tail_1, v);
    }
    int ans = size(head);
    int cun = size(head_1);
    if (ans == cun){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl;
    }
    
    return 0;
}