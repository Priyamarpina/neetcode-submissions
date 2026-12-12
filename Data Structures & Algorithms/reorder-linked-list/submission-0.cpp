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
        ListNode* prev=nullptr;
        while(head){
            ListNode* next=head->next;
            head->next=prev;
            prev=head;
            head=next;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        if(!head || !head->next){
            return;
        }
        ListNode* firstHead=head;
        ListNode* slow=head,*fast=head,*prev;
        while(fast && fast->next){
            fast=fast->next->next;
            prev=slow;
            slow=slow->next;
        }
        prev->next=nullptr;
        ListNode* secondHead=reverse(slow);
        ListNode* last;
        while(firstHead && secondHead){
            ListNode* firstNext=firstHead->next;
            ListNode* secondNext=secondHead->next;
            firstHead->next=secondHead;
            last=secondHead;
            secondHead->next=firstNext;
            firstHead=firstNext;
            secondHead=secondNext;
        }
        if(secondHead){
            last->next=secondHead;
        }
    }
};
