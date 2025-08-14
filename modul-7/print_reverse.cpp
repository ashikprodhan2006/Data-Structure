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
void print_recron(Node* head){
    if (head == NULL){
        return;
    }
    cout << head->val << " ";
    print_recron(head->next);

}
void print_reverse(Node* head){
    if (head == NULL){
        return;
    }
    print_reverse(head->next);
    cout << head->val << " ";
}
int main(){
    // Node* head = new Node(10);
    // Node* a = new Node(20);
    // Node* b = new Node(30);
    // Node* c = new Node(40);
    // Node* d = new Node(50);
    // head->next = a;
    // a->next = b;
    // b->next = c;
    // c->next = d;
    // print_recron(head);
    // cout << endl;
    // print_reverse(head);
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
    print_recron(head);
    cout << endl;
    print_reverse(head);
    return 0;
}