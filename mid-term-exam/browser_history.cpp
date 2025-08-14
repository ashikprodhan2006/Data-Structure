// #include <bits/stdc++.h>
// using namespace std;

// class Node {
// public:
//     string str;
//     Node *next;
//     Node *prev;
//     Node(string st) {
//         this->str = st;
//         this->next = NULL;
//         this->prev = NULL;
//     }
// };

// void insert_a_tail(Node* &head, Node* &tail, string str) {
//     Node* newnode = new Node(str);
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
//     Node* head = NULL;
//     Node* tail = NULL;
//     while (true) {
//         string str;
//         cin >> str;
//         if (str == "end"){
//             break;
//         }
//         insert_a_tail(head, tail, str);
//     }
    
//     Node* crnt = head;
//     int q;
//     cin >> q;
//     getchar();
//     for (int i = 0; i < q; i++) {
//         string cmd;
//         getline(cin, cmd);
//         stringstream ss(cmd);
//         string word, ans;
//         ss >> word;

//         if (word == "visit") {
//             ss >> ans;
//             Node *tmp = head;
//             bool found = false;
//             while (tmp != NULL) {
//                 if (tmp->str == ans) {
//                     crnt = tmp;
//                     cout << crnt->str;
//                     found = true;
//                     break;
//                 }
//                 tmp = tmp->next;
//             }
//             if (!found) {
//                 cout << "Not Available";
//             }
//         } 
//         else if (word == "next") {
//             if (crnt->next != NULL) {
//                 crnt = crnt->next;
//                 cout << crnt->str;
//             } else {
//                 cout << "Not Available";
//             }
//         } else if (word == "prev") {
//             if (crnt->prev != NULL) {
//                 crnt = crnt->prev;
//                 cout << crnt->str;
//             } 
//             else {
//                 cout << "Not Available";
//             }
//         }

//         if (i < q - 1){
//             cout << endl;
//         }
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
        string val;
        Node* prev;
        Node* next;

        Node(string val) {
            this->val = val;
            this->prev = NULL;
            this->next = NULL;
        }
};

void insert_a_tail(Node* &head, Node* &tail, string val) {
    Node* newNode = new Node(val);
    if (tail == NULL) {
        head = newNode;
        tail = newNode;
    } 
    else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = tail->next;
    }
}

int main() {
    Node* head = NULL;
    Node* tail = NULL;
    string val;
    while (true) {
        cin >> val;
        if (val == "end")
            break;
        insert_a_tail(head, tail, val);
    }

    int q;
    cin >> q;
    Node* crnt = head;
    while (q--) {
        string str;
        cin >> str;
        if (str == "visit") {
            string val;
            cin >> val;
            Node* tmp = head;
            bool flag = false;
            
            while (tmp != NULL) {
                if (tmp->val == val) {
                    flag = true;
                    break;
                }
                tmp = tmp->next;
            }
            
            if (flag == true) {
                cout << tmp->val << endl;
                crnt = tmp;
            } 
            else {
                cout << "Not Available" << endl;
            }

        } 
        else if (str == "prev") {
            if (crnt == NULL || crnt->prev == NULL) {
                cout << "Not Available" << endl;
            } 
            else {
                crnt = crnt->prev;
                cout << crnt->val << endl;
            }

        } else if (str == "next") {
            if (crnt == NULL || crnt->next == NULL) {
                cout << "Not Available" << endl;
            } 
            else {
                crnt = crnt->next;
                cout << crnt->val << endl;
            }
        }
    }

    return 0;
}