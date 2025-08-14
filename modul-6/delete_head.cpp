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
void insert_at_tail(Node* &head, int v){
    Node* newnode = new Node(v);
    if (head == NULL){
        head = newnode;
        return;
    }
    Node* tmp = head;
    while(tmp->next != NULL){
        tmp = tmp->next;
    }
    tmp->next = newnode;
    cout << "I love bangladesh";
    cout << endl;
}
void print_linked_list(Node* head){
    cout << endl;
    Node* tmp = head;
    cout << "Enter your name: ";
    while(tmp != NULL){
        
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl << endl;
}
void insert_at_any_position(Node* head, int pos, int v){
    Node* newnode = new Node(v);
    Node* tmp = head;
    for (int i = 1; i <= pos - 1; i++){
        tmp = tmp->next;
        if (tmp == NULL){
            cout << endl << "Invlite Position" << endl << endl;
        }
    }
    newnode->next = tmp->next;
    tmp->next = newnode;
    cout << endl << endl << "Insert position now" << endl << pos << endl << endl;
}
void insert_your_head(Node* &head, int v){
    Node* newnode = new Node(v);
    newnode->next = head;
    head = newnode;
    cout << endl << "insert at head" << endl << endl;
}
void delete_form_position(Node* head, int pos){
    Node* tmp = head;
    for (int i = 1; i <= pos - 1; i++){
        if (tmp == NULL){
            cout << endl << "Invlite Position" << endl << endl;
            return;
        }
        tmp = tmp->next;
    }
    if (tmp->next == NULL){
        cout << endl << "Invlite Position" << endl << endl;
    }
    Node* deletenode = tmp->next;
    tmp->next = tmp->next->next;
    delete deletenode;
    cout << endl << "Delete position" << pos << endl << endl;
}
void delete_head(Node* &head){
    if (head == NULL){
        cout << endl << "head is a nai" << endl << endl;
        return;
    }
    Node* deletenode = head;
    head = head->next;
    delete deletenode;
    cout << endl << "Delete head" << endl << endl;
}
int main(){
    Node* head = NULL;
    
    while(true){
        cout << "Option 1: Insert at Tail" << endl; //done
        cout << "Option 2: Print linked list" << endl;  //done
        cout << "Option 3: insert at any position" << endl; //done
        cout << "Option 4: insert at head" << endl; //done
        cout << "Option 5: delete form position" << endl;   //done
        cout << "Option 6: delete form head" << endl;   //done
        cout << "Option 7: Insert your links" << endl;
        int op;
        cin >> op;
        if (op == 1){
            cout << "Enter your value: ";
            int v;
            cin >> v;
            insert_at_tail(head, v);
        }
        else if (op == 2){
            print_linked_list(head);
        }
        else if (op == 3){
            int pos, v;
            cout << "Enter a position: ";
            cin >> pos;
            cout << "Enter a value: ";
            cin >> v;
            if (pos == 0){
                insert_your_head(head, v);
            }
            else{
                insert_at_any_position(head, pos, v);
            }

        }
        else if (op == 4){
            int v;
            cout << "Enter a value: ";
            cin >> v;
            insert_your_head(head, v);
        }
        else if (op == 5){
            int pos;
            cout << "Enter a position: ";
            cin >> pos;
            if (pos == 0){
                delete_head(head);
            }
            else {
                delete_form_position(head, pos);
            }
        }
        else if (op == 6){
            delete_head(head);
        }
        else if (op == 7){
            break;
        }
    }
    return 0;
}