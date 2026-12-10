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

    ListNode* partition(ListNode* head, int x) {
        if(!head){
            return head;
        }
        ListNode* ans=head;
        ListNode* dummy= new ListNode(-101);
        ListNode* prev=nullptr;
        ListNode* dummyHead=dummy;
        while(ans && ans->val<x){
            ans=ans->next;
            //cout<<ans<<endl;
        }
        while(head){
            if(head->val>=x){
                prev=head;
                head=head->next;
            }else{
                ListNode* next=head->next;
                dummy->next=head;
                dummy=dummy->next;
                if(prev){
                    prev->next=next;
                }
                head=next;
            }

        }
        
        dummy->next=ans;
        return dummyHead->next;
    }
};
