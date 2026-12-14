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
    ListNode* swapNodes(ListNode* head, int k) {
        int l=0;
        ListNode* dummy=head,*ans=head;
        while(head){
            l++;
            head=head->next;
        }
        int back=l-k+1;
        ListNode* val1,*val2;
        while(dummy){
            if(k==1){
                val1=dummy;
            }
            k--;
            if(back==1){
                val2=dummy;
            }
            back--;
            dummy=dummy->next;
        }
        swap(val1->val,val2->val);
        return ans;

    }
};
