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
    void reorderList(ListNode* head) {
        int count = 0;
        ListNode* current = head ;
        while(current!=NULL){
            count++;
            current = current->next;
        }
        count = (count-1)/2;
        
        current = head ;
        for(int i =0; i<count; i++){
            current = current->next;
        }
        ListNode* mid = current->next;
        current->next = NULL;

        ListNode* current1 = mid;
        ListNode* temp = NULL;
        ListNode* prev = NULL;
        while(current1!=NULL){
            temp = current1->next;
            current1->next = prev;
            prev = current1;
            current1 = temp;

        }
        current1 = prev;
        current = head;
        temp = NULL;
        while(current1!=NULL){
            temp = current->next;
            ListNode* temp1 = current1->next;
            current->next = current1;
            current1->next = temp;
            current = temp;
            current1 = temp1;

        }

        
    }
};
