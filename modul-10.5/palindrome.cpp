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
    else{
        tail->next = newnode;
        newnode->pvrs = tail;
        tail = newnode;
    }
}

void reverse(Node* &head, Node* cun){
    if (cun->next == NULL){
        head = cun;
        return;
    }
    reverse(head, cun->next);
    cun->next->next = cun;
    cun->next = NULL;
}
bool isPalindrome(Node* head) {
        Node* newhead = NULL;
        Node* newtail = NULL;
        Node* tmp = head;
        bool flag = false;
        while(tmp != NULL){
            insert_a_tail(newhead, newtail, tmp->val);
            tmp = tmp->next;
        }
        reverse(newhead, newhead);
        tmp = head;
        Node* tmp2 = newhead;
        while(tmp != NULL){
            if (tmp->val != tmp2->val){
                flag = true;
            }
            tmp = tmp->next;
            tmp2 = tmp2->next;
            
        }
        if (flag == false){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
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
    isPalindrome(head);
    return 0;
}