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
    ListNode* merge2Lists(ListNode* l1, ListNode* l2){
        ListNode* head = new ListNode(0),*tail=head;
        while(l1 && l2){
            if(l1->val>l2->val){
                tail->next=l2;
                l2=l2->next;
            }else{
                tail->next=l1;
                l1=l1->next;
            }
            tail=tail->next;
        }
        if(l1){
            tail->next=l1;
        }
        if(l2){
            tail->next=l2;
        }
        return head->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()){
            return nullptr;
        }

        while(lists.size()>1){
            vector<ListNode*> temp;
            for(int i=0;i<lists.size();i+=2){
                if(i+1<lists.size()){
                    temp.push_back(merge2Lists(lists[i],lists[i+1]));
                }else{
                    temp.push_back(merge2Lists(lists[i],nullptr));
                }
            }
            lists=temp;
        }
        return lists[0];
    }
};
