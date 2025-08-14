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
void print_linked_list(Node* head){
    Node* tmp = head;
    while(tmp != NULL){
        cout << tmp->val << " ";
        tmp = tmp->next;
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
void insert(Node* head, int pos, int v){
    Node* newnode = new Node(v);
    Node* tmp = head;
    for (int i = 1; i <= pos - 1; i++){
        tmp = tmp->next;
    }
    newnode->next = tmp->next;
    tmp->next = newnode;
}
void insert_at_head(Node* &head, int val){
    Node* newnode = new Node(val);
    newnode->next = head;
    head = newnode;
}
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
            insert_at_head(head, val);
        }
        else if (pos == size(head)){
            insert_a_tail(head, tail, val);
        }
        else{
            insert(head, pos, val);
        }
        print_linked_list(head);
    }
    return 0;
}
//////////////////////////////////////////////////
// #include <bits/stdc++.h>
// using namespace std;
// class Node{
//     public:
//         int val;
//         Node* next;
//     Node(int val){
//         this->val = val;
//         this->next = NULL;
//     }
// };
// void insert_at_head(Node* &head, Node* &tail, int val){
//     Node* newnode = new Node(val);
//     if (head == NULL){
//         head = newnode;
//         tail = newnode;
//     }
//     else{
//         newnode->next = head;
//         head = newnode;
//     }
    
// }
// void insert_a_tail(Node* &head, Node* &tail, int val){
//     Node* newnode = new Node(val);
//     if (head == NULL){
//         head = newnode;
//         tail = newnode;
//         return;
//     }
//     else{
//         tail->next = newnode;
//         tail = newnode;
//     }
// }
// void delete_at_position(Node* &head, Node* &tail, int pos){
//     if (head == NULL){
//         return;
//     }
//     if (pos == 0){
//         Node* tmp = head;
//         head = head->next;
//         if (head == NULL){
//             tail = NULL;
//         }
//         delete tmp;
//         return;
//     }
//     Node* tmp = head;
//     for (int i = 0; i < pos - 1 && tmp != NULL; i++){
//         tmp = tmp->next;
//     }
//     if (tmp == NULL || tmp->next == NULL){
//         return;
//     }
//     Node* deletenode = tmp->next;
//     tmp->next = tmp->next->next;
//     if (tmp->next == NULL){
//         tail = tmp;
//     }
//     delete deletenode;
// }

// void print_linked_list(Node* head){
//     Node* tmp = head;
//     while(tmp != NULL){
//         cout << tmp->val << " ";
//         tmp = tmp->next;
//     }
//     cout << endl;
// }
//  #include <bits/stdc++.h>
//  using namespace std;
//  int main(){
//     Node* head = NULL;
//     Node* tail = NULL;
//     int t;
//     cin >> t;
//     while(t--){
//         int pos, val;
//         cin >> pos >> val;
//         if (pos == 0){
//             insert_at_head(head, tail, val);
//         }
//         else if (pos == 1){
//             insert_a_tail(head, tail, val);
//         }
//         else if (pos == 2){
//             delete_at_position(head, tail, val);
//         }
       
//         print_linked_list(head);
//     }
//      return 0;
//  }