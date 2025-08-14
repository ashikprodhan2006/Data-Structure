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
void insert_a_tail_1(Node* &head_1, Node* &tail_1, int v){
    Node* newnode = new Node(v);
    if (head_1 == NULL){
        head_1 = newnode;
        tail_1 = newnode;
        return;
    }
    tail_1->next = newnode;
    tail_1 = newnode;
}

int size_1(Node* head){
    Node* tmp = head;
    int count = 0;
    while(tmp != NULL){
        count++;
        tmp = tmp->next;
    }
    return count;
}
int size_2(Node* head){
    Node* tmp = head;
    int count1 = 0;
    while(tmp != NULL){
        count1++;
        tmp = tmp->next;
    }
    return count1;
}
void link_list(Node* &head, Node* &head_1){
    Node* tmp = head;
    Node* tmp_1 = head_1;
    int flag = 0;
    while(tmp != NULL && tmp_1 != NULL){
        if (tmp->val != tmp_1->val){
            flag = 1;
            break;
        }
        tmp = tmp->next;
        tmp_1 = tmp_1->next;
    }
    
    if (flag == 0){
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
    Node* head_1 = NULL;
    Node* tail_1 = NULL;
    while(true){
        cin >> val;
        if (val == -1){
            break;
        }
        insert_a_tail(head_1, tail_1, val);
    }
    
    int ans = size_1(head);
    int cun = size_2(head_1);
    if (ans == cun){
        link_list(head, head_1);
    }
    else{
        cout << "NO" << endl;
    }
    
    return 0;
}