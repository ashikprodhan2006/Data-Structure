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
    
    print_nulmal(head);
    print_reverse(tail);

    return 0;
}