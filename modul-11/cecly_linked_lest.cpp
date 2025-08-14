// class Solution {
// public:
//     bool hasCycle(ListNode *head) {
//         ListNode* slow = head;
//         ListNode* fist = head;
//         while(fist != NULL && fist->next != NULL){
//             slow = slow->next;
//             fist = fist->next->next;
//             if (slow == fist){
//                 return true;
//             }
//         }
//         return false;
//     }
// };