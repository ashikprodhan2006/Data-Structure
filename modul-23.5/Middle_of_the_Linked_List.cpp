// class Solution {
// public:
//     int length(ListNode* head){
//         int len = 0;
//         while(head != NULL){
//             len++;
//             head = head->next;
//         }
//         return len;
//     }
//     ListNode* middleNode(ListNode* head) {
//         int len = length(head);
//         int ans = (len / 2);
//         int count = 0;
//         ListNode* tmp = head;
//         while(count < ans){
//             tmp = tmp->next;
//             count++;
//         }
//         return tmp;
//     }
// };