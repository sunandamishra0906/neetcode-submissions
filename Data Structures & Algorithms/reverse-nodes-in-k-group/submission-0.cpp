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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (head == NULL || k == 1) return head;

        vector<ListNode*> grps;
        ListNode* current = head;
        int count =0;
        while(current!=NULL){
            count++;
            if(count%k==1){
                grps.push_back(current);
            }
            current = current->next;
        }
        
        ListNode* dummy = new ListNode(0);
        ListNode* prevGroupTail = dummy;
        for(ListNode* temp : grps){
            ListNode* check = temp;
            int nodesAvailable = 0;
            while (check != NULL && nodesAvailable < k) {
                check = check->next;
                nodesAvailable++;
            }
            if (nodesAvailable < k) {
                // Fewer than k nodes left: attach as-is without reversing
                prevGroupTail->next = temp;
                break;
            }

            count = 0;
            ListNode* prev = NULL;
            ListNode* n = temp;
            ListNode* next = NULL;
            while (count < k) {
                count++;
                next = n->next;
                n->next = prev;
                prev = n;
                n = next;
            }

            prevGroupTail->next = prev;
            prevGroupTail = temp;


        }

        return dummy->next;
        
    }
};
