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
    ListNode* reverse(ListNode* l){
        if(!l){
            return nullptr;
        }
        ListNode* prev=nullptr;
        while(l){
            ListNode* next=l->next;
            l->next=prev;
            prev=l;
            l=next;
        }
        return prev;
    }
    ListNode* addTwoNumbers(ListNode* l1Old, ListNode* l2Old) {
        if(!l1Old){
            return l2Old;
        }
        if(!l2Old){
            return l1Old;
        }
        int sum=0,carry=0;
        ListNode* l1=reverse(l1Old);
        ListNode* l2=reverse(l2Old);
        ListNode* dummy=new ListNode(0),*dummyHead=dummy;
        while(l1 || l2){
            sum=carry;
            if(l1){
                sum=sum+l1->val;
                l1=l1->next;
            }
            if(l2){
                sum=sum+l2->val;
                l2=l2->next;
            }
            carry=sum/10;
            sum=sum%10;
            dummy->next=new ListNode(sum);
            dummy=dummy->next;
        }
        if(carry){
            dummy->next=new ListNode(carry);
            dummy=dummy->next;
        }
        return reverse(dummyHead->next);
    }
};