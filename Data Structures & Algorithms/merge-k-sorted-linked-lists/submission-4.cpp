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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.empty()) return nullptr;
        int interval = 1;
        int n = lists.size();
        while (interval < n) {
            for (int i = 0; i + interval < n; i += interval * 2) {
                lists[i] = mergeTwoLists(lists[i], lists[i + interval]);
            }
            interval *= 2;
        }
        return lists[0];
    }
    
private :
ListNode* mergelist = new ListNode(INT_MIN);

ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* current1 = list1;
        ListNode* current2 = list2;
        if(current1==NULL){
            return list2;
        }
        if(current2==NULL){
            return list1;
        }
        
        ListNode* Result = new ListNode(INT_MIN);
        ListNode* list = Result;
        while(current1!=NULL&&current2!=NULL){
            if(current1->val<=current2->val){     
                
                list->next= current1;
                current1 = current1->next;
            }else{
            
                list->next= current2;
                current2 = current2->next;

            }
            list = list->next;
        }
        list->next = (current1 != nullptr) ? current1 : current2;


        
        return Result->next;
        
    }

};