
// class Solution {
// public:
//     void reverse(ListNode* &head, ListNode* cun){
//         if (cun->next == NULL){
//             head = cun;
//             return;
//         }
//         reverse(head, cun->next);
//         cun->next->next = cun;
//         cun->next = NULL;
//     }
//     ListNode* reverseList(ListNode* head) {
//         if (head == NULL){
//             return head;
//         }
//         reverse(head, head);
//         return head;
//     }
// };