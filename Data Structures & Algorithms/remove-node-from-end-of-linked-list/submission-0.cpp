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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* reversedHead = reverse(head);
        ListNode* dummy=reversedHead;
        if(n==1){
            dummy=dummy->next;
            return reverse(dummy);
        }
        ListNode* prev=nullptr;
        while(dummy){
            if(n==1){
                prev->next=prev->next->next;
                break;
            }
            prev=dummy;
            dummy=dummy->next;
            n--;
        }
        ListNode* finalHead = reverse(reversedHead);
        return finalHead;
    }
};
