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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        pair<ListNode*,ListNode*> startEnd;
        ListNode* finalAns=list1;
        while(list1){
            if(a==1){
                //cout<<"a "<<a<<" "<<list1->val<<endl;
                startEnd.first=list1;
            }
            a--;
            if(b==-1){
                //cout<<"b "<<b<<" "<<list1->val<<endl;
                startEnd.second=list1;
            }
            b--;
            list1=list1->next;
        }
        startEnd.first->next=list2;
        ListNode* prev;
        while(list2){
            prev=list2;
            list2=list2->next;
        }
        prev->next=startEnd.second;
        return finalAns;
    }
};
