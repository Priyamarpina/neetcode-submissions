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
    ListNode* reverse(ListNode* head){
        if(!head){
            return nullptr;
        }
        ListNode* dummy=head;
        ListNode* prev=nullptr;
        while(head){
            ListNode* next=head->next;
            head->next=prev;
            prev = head;
            head = next;
        }
        return prev;
    }
    ListNode* plusOne(ListNode* head) {
        ListNode* newHead=reverse(head);
        ListNode* dummy=newHead;
        ListNode* prev=nullptr;
        int carry=1;
        while(carry && dummy){
            int val=dummy->val;
            dummy->val=(val + carry)%10;
            carry=(val + carry)/10;
            prev=dummy;
            dummy=dummy->next;
        }
        if(carry){
            prev->next=new ListNode(carry);
        }
        ListNode* finalHead=reverse(newHead);
        return finalHead;
    }
};
