/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* current1 = l1;
        ListNode* current2 = l2;
        
        ListNode* head = NULL;
        ListNode* prev = NULL;
        
        int carry = 0;

        while(current1!=NULL || current2!=NULL || carry!=0){
            int sum = carry;
             if (current1 != NULL) {
                sum += current1->val;
                current1 = current1->next;
            }
            if (current2 != NULL) {
                sum += current2->val;
                current2 = current2->next;
            }
            carry = sum/10;
            ListNode* temp = new ListNode(sum % 10);
            
            if (head == NULL) {
                head = temp;
            }
            if (prev != NULL) {
                prev->next = temp;
            }
            prev = temp;
        }

        if (prev != NULL) {
            prev->next = NULL;
        }


        return head;
        
    }
};
