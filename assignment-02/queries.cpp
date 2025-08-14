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
void insert_at_head(Node* &head, Node* &tail, int val){
    Node* newnode = new Node(val);
    if (head == NULL){
        head = newnode;
        tail = newnode;
    }
    else{
        newnode->next = head;
        head = newnode;
    }
    
}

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

void delete_at_position(Node* &head, Node* &tail, int pos){
    if (head == NULL){
        return;
    }
    if (pos == 0){
        Node* tmp = head;
        head = head->next;
        if (head == NULL){
            tail = NULL;
        }
        delete tmp;
        return;
    }
    Node* tmp = head;
    for (int i = 0; i < pos - 1 && tmp != NULL; i++){
        tmp = tmp->next;
    }
    if (tmp == NULL || tmp->next == NULL){
        return;
    }
    Node* deletenode = tmp->next;
    tmp->next = tmp->next->next;
    if (tmp->next == NULL){
        tail = tmp;
    }
    delete deletenode;
}

void print_linked_list(Node* head){
    Node* tmp = head;
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
 #include <bits/stdc++.h>
 using namespace std;
 int main(){
    Node* head = NULL;
    Node* tail = NULL;
    int t;
    cin >> t;
    while(t--){
        int pos, val;
        cin >> pos >> val;
        if (pos == 0){
            insert_at_head(head, tail, val);
        }
        else if (pos == 1){
            insert_a_tail(head, tail, val);
        }
        else if (pos == 2){
            delete_at_position(head, tail, val);
        }
       
        print_linked_list(head);
    }
     return 0;
 }
 //////////////////////////////////////////////////////
// #include <bits/stdc++.h>
// using namespace std;

// class Node {
// public:
//     int val;
//     Node* next;
//     Node(int val) {
//         this->val = val;
//         this->next = NULL;
//     }
// };

// void insert_at_head(Node* &head, Node* &tail, int val) {
//     Node* newNode = new Node(val);
//     if (head == NULL) {
//         head = newNode;
//         tail = newNode;
//     } else {
//         newNode->next = head;
//         head = newNode;
//     }
// }


// void insert_at_tail(Node* &head, Node* &tail, int val) {
//     Node* newNode = new Node(val);
//     if (head == NULL) {
//         head = newNode;
//         tail = newNode;
//     } else {
//         tail->next = newNode;
//         tail = newNode;
//     }
// }

// void delete_at_position(Node* &head, Node* &tail, int pos) {
//     if (head == NULL) return;
//     if (pos == 0) {
//         Node* temp = head;
//         head = head->next;
//         if (head == NULL) {
//             tail = NULL;
//         }
//         delete temp;
//         return;
//     }
//     Node* temp = head;
//     for (int i = 0; i < pos - 1 && temp != NULL; i++) {
//         temp = temp->next;
//     }
//     if (temp == NULL || temp->next == NULL) return;
//     Node* delNode = temp->next;
//     temp->next = temp->next->next;
//     if (temp->next == NULL) {
//         tail = temp;
//     }
//     delete delNode;
// }

// void print_linked_list(Node* head) {
//     Node* tmp = head;
//     while (tmp != NULL) {
//         cout << tmp->val << " ";
//         tmp = tmp->next;
//     }
//     cout << endl;
// }

// int main() {
//     Node* head = NULL;
//     Node* tail = NULL;
//     int q;
//     cin >> q;
//     while (q--) {
//         int x, v;
//         cin >> x >> v;
//         if (x == 0) {
//             insert_at_head(head, tail, v);
//         } else if (x == 1) {
//             insert_at_tail(head, tail, v);
//         } else if (x == 2) {
//             delete_at_position(head, tail, v);
//         }
//         print_linked_list(head);
//     }
//     return 0;
// }
   