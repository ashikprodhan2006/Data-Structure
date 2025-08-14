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
int size(Node* head){
    Node* tmp = head;
    int count = 0;
    while(tmp != NULL){
        count++;
        tmp = tmp->next;
    }
    return count;
}
void middle_point(Node* head){
    int si = size(head);
    if (si % 2 == 0){
        Node* tmp = head;
        int mid = si / 2;
        for (int i = 1; i <= mid - 1; i++){
            tmp = tmp->next;
        }
        cout << tmp->val << " " << tmp->next->val << endl;
    }
    else{
        Node* tmp = head;
        int mid = si / 2;
        for (int i = 1; i <= mid; i++){
            tmp = tmp->next;
        }
        cout << tmp->val << endl;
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
    middle_point(head);
    return 0;
}
