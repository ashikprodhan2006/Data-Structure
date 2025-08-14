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
    Node* tail = b;

    head->next = a;
    a->pvres = head;
    a->next = b;
    b->pvres = a;
    print_nulmal(head);
    print_reverse(tail);

    return 0;
}