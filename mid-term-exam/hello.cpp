// #include <bits/stdc++.h>
// using namespace std;

// class Node {
// public:
//     string val;
//     Node *next;
//     Node *prev;

//     Node(string val) {
//         this->val = val;
//         this->next = NULL;
//         this->prev = NULL;
//     }
// };

// void take_input(Node *&head, Node *&tail, string v) {
//     Node *newNode = new Node(v);
//     if (head == NULL) {
//         head = newNode;
//         tail = newNode;
//         return;
//     }
//     tail->next = newNode;
//     newNode->prev = tail;
//     tail = newNode;
// }

// bool search_webpage(Node *head, string v) {
//     Node *temp = head;
//     while (temp != NULL) {
//         if (temp->val == v) {
//             return true;
//         }
//         temp = temp->next;
//     }
//     return false;
// }

// void visit_webpage(Node *head, Node *&current, string st) {
//     Node *temp = head;
//     while (temp != NULL) {
//         if (temp->val == st) {
//             cout << temp->val << endl;
//             current = temp;
//             return;
//         }
//         temp = temp->next;
//     }
// }

// int main() {
//     Node *head = NULL;
//     Node *tail = NULL;

//     while (true) {
//         string val;
//         cin >> val;
//         if (val == "end") {
//             break;
//         }
//         take_input(head, tail, val);
//     }

//     Node *current = head;

//     int q;
//     cin >> q;

//     while (q--) {
//         string operation;
//         cin >> operation;

//         if (operation == "visit") {
//             string st;
//             cin >> st;

//             if (search_webpage(head, st)) {
//                 visit_webpage(head, current, st);
//             } else {
//                 cout << "Not Available" << endl;
//             }
//         }

//         else if (operation == "prev") {
//             if (current->prev != NULL) {
//                 current = current->prev;
//                 cout << current->val << endl;
//             } else {
//                 cout << "Not Available" << endl;
//             }
//         }

//         else if (operation == "next") {
//             if (current->next != NULL) {
//                 current = current->next;
//                 cout << current->val << endl;
//             } else {
//                 cout << "Not Available" << endl;
//             }
//         }
//     }

//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    string str;
    Node *next;
    Node *prev;
    Node(string st) {
        this->str = st;
        this->next = NULL;
        this->prev = NULL;
    }
};

void insert_a_tail(Node* &head, Node* &tail, string str) {
    Node* newnode = new Node(str);
    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    newnode->prev = tail;
    tail = newnode;
}

int main() {
    Node* head = NULL;
    Node* tail = NULL;
    while (true) {
        string str;
        cin >> str;
        if (str == "end"){
            break;
        }
        insert_a_tail(head, tail, str);
    }
    
    Node* crnt = head;
    int q;
    cin >> q;
    getchar();
    for (int i = 0; i < q; i++) {
        string cmd;
        getline(cin, cmd);
        stringstream ss(cmd);
        string word, ans;
        ss >> word;

        if (word == "visit") {
            ss >> ans;
            Node *tmp = head;
            bool found = false;
            while (tmp != NULL) {
                if (tmp->str == ans) {
                    crnt = tmp;
                    cout << crnt->str;
                    found = true;
                    break;
                }
                tmp = tmp->next;
            }
            if (!found) {
                cout << "Not Available";
            }
        } 
        else if (word == "next") {
            if (crnt->next != NULL) {
                crnt = crnt->next;
                cout << crnt->str;
            } else {
                cout << "Not Available";
            }
        } else if (word == "prev") {
            if (crnt->prev != NULL) {
                crnt = crnt->prev;
                cout << crnt->str;
            } 
            else {
                cout << "Not Available";
            }
        }

        if (i < q - 1){
            cout << endl;
        }
    }
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;

// class Node {
// public:
//     string val;
//     Node *prev;
//     Node *next;

//     Node(string val) {
//         this->val = val;
//         this->prev = NULL;
//         this->next = NULL;
//     }
// };

// void insert_tail(Node *&head, Node *&tail, string val) {
//     Node *newNode = new Node(val);
//     if (tail == NULL) {
//         head = newNode;
//         tail = newNode;
//     } else {
//         tail->next = newNode;
//         newNode->prev = tail;
//         tail = tail->next;
//     }
// }

// int main() {
//     Node *head = NULL;
//     Node *tail = NULL;
//     string val;
    
//     while (true) {
//         cin >> val;
//         if (val == "end")
//             break;
//         insert_tail(head, tail, val);
//     }

//     int q;
//     cin >> q;

//     Node *current = head;
//     while (q--) {
//         string s;
//         cin >> s;

//         if (s == "visit") {
//             string v;
//             cin >> v;
//             Node *tmp = head;
//             bool found = false;
            
//             while (tmp != NULL) {
//                 if (tmp->val == v) {
//                     found = true;
//                     break;
//                 }
//                 tmp = tmp->next;
//             }
            
//             if (found) {
//                 cout << tmp->val << endl;
//                 current = tmp;
//             } else {
//                 cout << "Not Available" << endl;
//             }

//         } else if (s == "prev") {
//             if (current == NULL || current->prev == NULL) {
//                 cout << "Not Available" << endl;
//             } else {
//                 current = current->prev;
//                 cout << current->val << endl;
//             }

//         } else if (s == "next") {
//             if (current == NULL || current->next == NULL) {
//                 cout << "Not Available" << endl;
//             } else {
//                 current = current->next;
//                 cout << current->val << endl;
//             }
//         }
//     }

//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// class Node
// {
//     public:
//     string str;
//     Node* next;
//     Node *prev;
//     Node(string str)
//     {
//         this->str = str;
//         this->next = NULL;
//         this->prev = NULL;
//     }
// };
// void insert_a_tail(Node* &head, Node* &tail, string val)
// {
//     Node *newnode = new Node(val);
//     if (tail == NULL)
//     {
//         head = newnode;
//         tail = newnode;
//         return;
//     }
//     tail->next = newnode;
//     newnode->prev = tail;
//     tail = tail->next;
// }
// int visit_function(Node* head, string val){
//     Node* tmp = head;
//     int ans = 0;
//     while (tmp!=NULL){
//         if(tmp->str == val){
//             ans = 1;
//             return ans;
//         }
//         tmp = tmp->next;
//     }
//     return ans;
    
// }
// void print_visit(Node* head, Node* &crnt, string str){
//     Node* tmp = head;
//     while (tmp != NULL){
//         if (tmp->str == str){ 
//             cout << tmp->str << endl;
//             break;
//         }
//         tmp = tmp->next;
//         crnt = tmp;
//     }
// }

// int main()
// {
//     Node * head = NULL;
//     Node *tail = NULL;
//     string q;
//     while(true){
//         cin >> q;
//         if(q == "end"){
//             break;
//         } 
//         insert_a_tail(head, tail, q);
//     }
//     Node *crnt = head;
//     int t;
//     cin >> t;
//     while(t--){
//         string str;
//         cin >> str;
//         if(str == "visit")
//         {
//             string fnd;
//             cin >> fnd;
//             int fas = visit_function(head, fnd);
//             if(fas == 1){
//                 print_visit(head, crnt, fnd);
//             }
//             else{
//                 cout << "Not Available" << endl;
//             }
            
//         }
//         else if (str == "prev"){
//             if (crnt->prev != NULL){
//                 crnt = crnt->prev;
//                 cout << crnt->str << endl;
//             }
//             else if (crnt->prev == NULL){
                
//                 cout << "Not Available" << endl;
//             }
//         }
//         else if (str == "next"){
//             if (crnt->next != NULL){
//                 crnt = crnt->next;
//                 cout << crnt->str << endl;
//             }
//             else if (crnt->next == NULL){
//                 cout<<"Not Available"<<endl;
//             }
//         }
//     }

//     return 0;
// }
