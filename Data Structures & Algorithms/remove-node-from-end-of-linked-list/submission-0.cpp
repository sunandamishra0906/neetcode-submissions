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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int count =0;
        ListNode* current = head;
        ListNode* new_head = NULL;
        ListNode* temp = NULL;
        ListNode* prev = NULL;
        while(current!=NULL){
            temp = current->next;
            current->next = prev;
            prev = current;
            current = temp;
        }
        new_head = prev;
        current = new_head;
        temp = NULL;
        while(current!=NULL){
            count++;
            if(count==n){
                if(n==1){
                    new_head = current->next;
                    delete current;
                }else{
                    temp->next = current->next;
                    delete current;
                } 
                break;              
            }else{
                temp = current;
                current = current->next;
            }
        }
        temp = NULL;
        prev = NULL;
        current = new_head;
        while(current!=NULL){
            temp = current->next;
            current->next = prev;
            prev = current;
            current = temp;
        }
        return prev;
        
    }
};
