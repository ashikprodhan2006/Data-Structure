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
void insert_at_position(Node* head, int pos){
    Node* tmp = head;
    for (int i = 1; i <= pos - 1; i++){
        tmp = tmp->next;
    }
    Node* deletenode = tmp->next;
    tmp->next = tmp->next->next;
    tmp->next->pvres = tmp;
    delete deletenode;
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
void delete_a_head(Node* &head, Node* &tail){
    Node* deletenode = head;
    head = head->next;
    delete deletenode;
    if (head == NULL){
        tail = NULL;
        return;
    }
    head->pvres = NULL;
}
void delete_a_tail(Node* &head, Node* &tail){
    Node* deletenode = tail;
    tail = tail->pvres;
    delete deletenode;
    if (tail == NULL){
        head = NULL;
        return;
    }
    tail->next = NULL; 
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
    Node* tail = head;
    // Node* a = new Node(20);
    // Node* b = new Node(30);
    // Node* c = new Node(40);
    // Node* tail = c;

    // head->next = a;
    // a->pvres = head;
    // a->next = b;
    // b->pvres = a;
    // b->next = c;
    // c->pvres = b;
    
    int pos, val;
    cin >> pos >> val;
    if (pos >= size(head)){
        cout << "Invalite" << endl;
    }
    else if (pos == 0){
        delete_a_head(head, tail);
    }
    else if (pos == size(head) - 1){
        delete_a_tail(head, tail);
    }
    else {
        insert_at_position(head, pos);
    }
    
    print_nulmal(head);
    print_reverse(tail);

    return 0;
}