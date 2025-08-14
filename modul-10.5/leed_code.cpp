// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     class BrowserHistory {
// public:
//     class Node{
//     public:
//         string val;
//         Node* next;
//         Node* pvrs;
//     Node(string val){
//         this->val = val;
//         this->next = NULL;
//         this->pvrs = NULL;
//     }
//     };
//     Node* current = new Node(" ");
//     BrowserHistory(string homepage) {
//         current->val = homepage;
//     }
    
//     void visit(string url) {
//         Node* newnode = new Node(url);
//         current->next = newnode;
//         current->pvrs = current;
//         current = newnode;
//     }
    
//     string back(int steps) {
//         for (int i = 0; i < steps; i++){
//             if (current-> != NULL){
//                 current = current->pvrs;
//             }
//         }
//         return current->val;
//     }
    
//     string forward(int steps) {
//         for (int i = 0; i < steps; i++){
//             if (current-> != NULL){
//                 current = current->next;
//             }
//         }
//         return current->val;
//     }
// };

// /**
//  * Your BrowserHistory object will be instantiated and called as such:
//  * BrowserHistory* obj = new BrowserHistory(homepage);
//  * obj->visit(url);
//  * string param_2 = obj->back(steps);
//  * string param_3 = obj->forward(steps);
//  */
//     return 0;
// }