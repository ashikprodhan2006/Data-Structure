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
        head->pvrs = newnode;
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
void insert_at_position(Node* head, int pos, int val){
    Node* newnode = new Node(val);
    Node* tmp = head;
    for (int i = 1; i <= pos - 1; i++){
        tmp = tmp->next;
    }
    newnode->next = tmp->next;
    tmp->next->pvrs = newnode;
    newnode->pvrs = tmp;
    tmp->next = newnode;
}

void print_linked_list(Node* head){
    Node* tmp = head;
    cout << "L ->" << " ";
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}
void print_linked_list_reverse(Node* tail){
    Node* tmp = tail;
    cout << "R ->" << " ";
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->pvrs;
    }
    cout << endl;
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
 int main(){
    Node* head = NULL;
    Node* tail = NULL;
    int t;
    cin >> t;
    while(t--){
        int pos, val;
        cin >> pos >> val;
        if (pos > size(head)){
            cout << "Invalid" << endl;
            continue;
        }
        else if (pos == 0){
            insert_at_head(head, tail, val);
        }
        else if (pos == size(head)){
            insert_a_tail(head, tail, val);
        }
        else{
            insert_at_position(head, pos, val);
        }
        
        
       
        print_linked_list(head);
        print_linked_list_reverse(tail);
    }
     return 0;
 }


///////////////////////////////////////////////////////////
// #include <bits/stdc++.h>
// using namespace std;

// class Node {
// public:
//     int val;
//     Node *next;
//     Node *prev;

//     Node(int val) {
//         this->val = val;
//         this->next = NULL;
//         this->prev = NULL;
//     }
// };

// void print_normal(Node *head) {
//     Node *tmp = head;
//     while (tmp != NULL) {
//         cout << tmp->val << " ";
//         tmp = tmp->next;
//     }
//     cout << endl;
// }

// void print_reverse(Node *tail) {
//     Node *tmp = tail;
//     while (tmp != NULL) {
//         cout << tmp->val << " ";
//         tmp = tmp->prev;
//     }
//     cout << endl;
// }

// int size(Node *head) {
//     Node *tmp = head;
//     int count = 0;
//     while (tmp != NULL) {
//         count++;
//         tmp = tmp->next;
//     }
//     return count;
// }

// void insert_at_any_position(Node *head, int x, int val) {
//     Node *newnode = new Node(val);
//     Node *tmp = head;
//     for (int i = 1; i <= x - 1; i++) {
//         tmp = tmp->next;
//     }
//     newnode->next = tmp->next;
//     if (tmp->next != NULL) {
//         tmp->next->prev = newnode;
//     }
//     tmp->next = newnode;
//     newnode->prev = tmp;
// }

// void insert_head(Node *&head, Node *&tail, int v) {
//     Node *newnode = new Node(v);
//     if (head == NULL) {
//         head = newnode;
//         tail = newnode;
//         return;
//     }
//     newnode->next = head;
//     head->prev = newnode;
//     head = newnode;
// }

// void insert_tail(Node *&head, Node *&tail, int v) {
//     Node *newnode = new Node(v);
//     if (head == NULL) {
//         head = newnode;
//         tail = newnode;
//         return;
//     }
//     tail->next = newnode;
//     newnode->prev = tail;
//     tail = newnode;
// }

// int main() {
//     Node *head = NULL;
//     Node *tail = NULL;

//     int Q;
//     cin >> Q;

//     while (Q--) {
//         int x, v;
//         cin >> x >> v;

//         if (x == 0) {
//             insert_head(head, tail, v);
//         } else {
//             int currentSize = size(head);
//             if (x == currentSize) {
//                 insert_tail(head, tail, v);
//             } else if (x > currentSize) {
//                 cout << "Invalid" << endl;
//                 continue;
//             } else {
//                 insert_at_any_position(head, x, v);
//             }
//         }

//         print_normal(head);
//         print_reverse(tail);
//     }

//     return 0;
// }
