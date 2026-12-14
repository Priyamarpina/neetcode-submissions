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
    ListNode* deleteDuplicatesUnsorted(ListNode* head) {
        unordered_map<int,int> vis;
        ListNode* dummyHead=head,*final=head;
        while(dummyHead){
            vis[dummyHead->val]++;
            dummyHead=dummyHead->next;
        }
        ListNode* prev=new ListNode(-1),*ans=prev;
        while(final){
           // cout<<vis[final->val]<<" "<<final->val<<endl;
            if(vis[final->val]>1){
                //cout<<final->val<<endl;
                prev->next=final->next;
            }else{
                //cout<<prev->val<<" "<<final->val<<" end"<<endl;
                prev->next=final;
                prev=prev->next;
            }
            final=final->next;
        }
        return ans->next;
    }
};
