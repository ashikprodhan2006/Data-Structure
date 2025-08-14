// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     ListNode* mergeNodes(ListNode* head) {
//         ListNode *tmp_1 = NULL;
//         ListNode *tmp = head;

//         while (tmp != NULL) {
//             while (tmp != NULL && tmp->val == 0) {
//                 tmp = tmp->next;
//             }

//             if (tmp == NULL) break;

//             ListNode *start = tmp;
//             int sum = 0;

//             while (tmp != NULL && tmp->val != 0) {
//                 sum += tmp->val;
//                 tmp = tmp->next;
//             }

//             ListNode *newNode = new ListNode(sum);

//             if (tmp_1 == NULL) {
//                 tmp_1 = newNode;
//             } else {
//                 ListNode *temp = tmp_1;
//                 while (temp->next != NULL) {
//                     temp = temp->next;
//                 }
//                 temp->next = newNode;
//             }
//         }

//         return tmp_1;
//     }
// };

////////////////////////////////////////////////////
// #include <iostream>
// #include <list>
// using namespace std;

// int main() {
//     list<int> L;

//     L.push_back(10);
//     L.push_back(20);
//     L.push_back(30);

//     cout << "forward: ";
//     for (auto it = L.begin(); it != L.end(); it++) {
//         cout << *it << " ";
//     }
//     cout << endl;

//     cout << "backward: ";
//     auto rit = L.end();
//     while (rit != L.begin()) {
//         --rit;  
//         cout << *rit << " ";
//     }
//     cout << endl;

//     return 0;
// }
