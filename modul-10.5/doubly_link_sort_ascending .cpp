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
void sorted_doubly_linked_list(Node* head, Node* tail){
    for(Node* temp = head; temp->next!=NULL; temp = temp->next){    
        for(Node* temp2 = temp->next; temp2!=NULL; temp2 = temp2->next){
            if(temp->val > temp2->val)
                swap(temp->val, temp2->val);
        }
    }
}
void print_linked_list(Node* head){
    Node* tmp = head;
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->next;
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
    sorted_doubly_linked_list(head, tail);
    print_linked_list(head);
    return 0;
}