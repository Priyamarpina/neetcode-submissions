/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };

 3 2 1 6 5 4
 4 5 6 
 */
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head){
            return head;
        }
        ListNode *firstNode=head,*secondNode=head,*findN=head;
        int n=0;
        while(findN){
            n++;
            findN=findN->next;
        }
        k=k%n;
       // cout<<k<<endl;
        if(k==0){
            return head;
        }
        k=(n-k);
        ListNode* prev;
        while(k>0 && secondNode){
            prev=secondNode;
            secondNode=secondNode->next;
            k--;
        }
       // cout<<prev->val<<endl;
        prev->next=nullptr;
        ListNode* ansHead=secondNode, *ansTail=secondNode;
        while(ansTail && ansTail->next){
            ansTail=ansTail->next;
        }
        if(ansTail){
            ansTail->next=firstNode;
        }
        return ansHead;
        
    }
};