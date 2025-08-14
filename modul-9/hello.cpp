#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node* next;
        Node* pves;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->pves = NULL;
    }
};
void insert_a_head(Node* &head, Node* &tail, int val){
    Node* newnode = new Node(val);
    if (head != NULL){
        head = newnode;
        tail = newnode;
    }
    head->pves = newnode;
    newnode->next = head;
    head->pves = NULL;


}
void print_function(Node* head){
    Node* tmp = head;
    if (tmp != NULL){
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
        insert_a_head(head, tail, val)
    }
    return 0;
}