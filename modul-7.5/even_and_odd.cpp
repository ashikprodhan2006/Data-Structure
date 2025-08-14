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
void even_and_odd(Node* head){
    Node* tmp = head;
    int count = 0;
    int counts = 0;
    while(tmp != NULL){
        if (tmp->val % 2 == 0){
            count++;
        }
        if (tmp->val % 2 != 0){
            counts++;
        }
        tmp = tmp->next;
    }
    cout << count << " " << counts << endl;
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
    
    even_and_odd(head);
    return 0;
}