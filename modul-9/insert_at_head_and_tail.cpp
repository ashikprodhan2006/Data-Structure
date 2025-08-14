#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node* next;
        Node* pvres;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->pvres = NULL;
    }
};
void insert_at_position(Node* head, int pos, int val){
    Node* newnode = new Node(val);
    Node* tmp = head;
    for (int i = 1; i <= pos - 1; i++){
        tmp = tmp->next;
    }
    newnode->next = tmp->next;
    tmp->next = newnode;
    newnode->next->pvres = tmp->next;
    newnode->pvres = tmp;
}
void insert_a_head(Node* &head, Node* &tail, int val){
    Node* newnode = new Node(val);
    if (head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head->pvres = newnode;
    head = newnode;
}
void insert_a_tail(Node* &head, Node* &tail, int val){
    Node* newnode = new Node(val);
    if (tail == NULL){
        head = newnode;
        tail = newnode;
    }
    tail->next = newnode;
    newnode->pvres = tail;
    tail = tail->next;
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
void print_nulmal(Node* head){
    Node* tmp = head;
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
void print_reverse(Node* tail){
    Node* tmp = tail;
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->pvres;
    }
    cout << endl;
}
int main(){
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* tail = c;

    head->next = a;
    a->pvres = head;
    a->next = b;
    b->pvres = a;
    b->next = c;
    c->pvres = b;
    
    int pos, val;
    cin >> pos >> val;
    // if (pos == 0){
    //     insert_a_head(head, tail, val);
    // }
    // else if(pos == size(head)){
    //     insert_a_tail(head, tail, val);
    // }
    // else if (pos >= size(head)){
    //     cout << "Invlite" << endl;
    // }
    // else{
    //     insert_at_position(head, pos, val);
    // }
    if (pos > size(head)){
        cout << "Invlite" << endl;
    }
    else if(pos == 0){
        insert_a_head(head, tail, val);
    }
    else if (pos == size(head)){
        insert_a_tail(head, tail, val);
    }
    else{
        insert_at_position(head, pos, val);
    }
    print_nulmal(head);
    print_reverse(tail);

    return 0;
}