// class Solution {
// public:
//     int size(ListNode* head){
//         ListNode* tmp = head;
//         int count = 0;
//         while(tmp != NULL){
//             count++;
//             tmp = tmp->next;
//         }
//         return count;
//     }
//     ListNode* middleNode(ListNode* head) {
//         ListNode* tmp = head;
//         int si = size(head);
//         for (int i = 1; i <= si / 2; i++){
//             tmp = tmp->next;
//         }
//         return tmp;
//     }
// };
///////////////////////////////////////
// class Solution {
// public:
    
//     ListNode* middleNode(ListNode* head) {
//         ListNode* slow = head;
//         ListNode* fist = head;
//         while(fist != NULL && fist->next != NULL){
//             slow = slow->next;
//             fist = fist->next->next;
//         }
//         cout << "my" << slow->val << endl;
//         return slow;
//     }
// };