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
void remove_duplicates(Node *&head)
{
    if (head == NULL){
        return;
    } 
    Node* tmp = head;
    while (tmp != NULL){
        Node* tmp_1 = tmp;
        while (tmp_1->next != NULL){
            if (tmp_1->next->val == tmp->val){
                Node *duplicate = tmp_1->next;
                tmp_1->next = tmp_1->next->next;
                delete duplicate;
            }
            else{
                tmp_1 = tmp_1->next;
            }
        }
        tmp = tmp->next;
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
    remove_duplicates(head);
    print_linked_list(head);
    return 0;
}
