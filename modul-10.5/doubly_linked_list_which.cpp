#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node* next;
        Node* pvrs;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->pvrs = NULL;
    }
};
void insert_at_head(Node* &head, Node* &tail, int val){
    Node* newnode = new Node(val);
    if (head == NULL){
        head = newnode;
        tail = newnode;
    }
    else{
        newnode->next = head;
        head->pvrs = newnode;
        head = newnode;
    }
    
}
void insert_a_tail(Node* &head, Node* &tail, int val){
    Node* newnode = new Node(val);
    if (head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }
    else{
        tail->next = newnode;
        newnode->pvrs = tail;
        tail = newnode;
    }
}
void insert_at_position(Node* head, int pos, int val){
    Node* newnode = new Node(val);
    Node* tmp = head;
    for (int i = 1; i <= pos - 1; i++){
        tmp = tmp->next;
    }
    newnode->next = tmp->next;
    tmp->next->pvrs = newnode;
    newnode->pvrs = tmp;
    tmp->next = newnode;
}

void print_linked_list(Node* head){
    Node* tmp = head;
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
void print_linked_list_reverse(Node* tail){
    Node* tmp = tail;
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->pvrs;
    }
    cout << endl;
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
 int main(){
    Node* head = NULL;
    Node* tail = NULL;
    int t;
    cin >> t;
    while(t--){
        int pos, val;
        cin >> pos >> val;
        if (pos > size(head)){
            cout << "Invalid" << endl;
            continue;
        }
        else if (pos == 0){
            insert_at_head(head, tail, val);
        }
        else if (pos == size(head)){
            insert_a_tail(head, tail, val);
        }
        else{
            insert_at_position(head, pos, val);
        }
        
        
       
        print_linked_list(head);
        print_linked_list_reverse(tail);
    }
     return 0;
 }