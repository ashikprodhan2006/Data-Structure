
// class Solution {
// public:
//     void insert_a_tail(ListNode* &head, ListNode* &tail, int val){
//         ListNode* newnode = new ListNode(val);
//         while(head == NULL){
//             head = newnode;
//             tail = newnode;
//             return;
//         }
//         tail->next = newnode;
//         tail = tail->next;
//     }
//     void reverse(ListNode* &head, ListNode* cun){
//         if (cun->next == NULL){
//             head = cun;
//             return;
//         }
//         reverse(head, cun->next);
//         cun->next->next = cun;
//         cun->next = NULL;
//     }
//     bool isPalindrome(ListNode* head) {
//         ListNode* newhead = NULL;
//         ListNode* newtail = NULL;
//         ListNode* tmp = head;
//         while(tmp != NULL){
//             insert_a_tail(newhead, newtail, tmp->val);
//             tmp = tmp->next;
//         }
//         reverse(newhead, newhead);
//         tmp = head;
//         ListNode* tmp2 = newhead;
//         while(tmp != NULL){
//             if (tmp->val != tmp2->val){
//                 return false;
//             }
//             tmp = tmp->next;
//             tmp2 = tmp2->next;
            
//         }
//         return true;
//     }
// };