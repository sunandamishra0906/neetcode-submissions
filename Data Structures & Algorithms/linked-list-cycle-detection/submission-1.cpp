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
    bool hasCycle(ListNode* head) {
        unordered_map<ListNode*, int> seen;
        ListNode* current = head;
        while(current != NULL){
            if(seen.find(current)==seen.end()){
                seen[current]=1;
                current = current->next;
            }else{
                return true;
            }
        }
        return false;
        
    }
};
