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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* next,*mainHead=head;
        ListNode* start,*end;
        bool leftFound=false;
        ListNode * prevOriginal=nullptr;
        while(head){
            if(1==left){
                start=head;
                leftFound=true;
            }
            if(1==right){
                end=head;
                next=head->next;
                head->next=nullptr;
                break;
            }
            if(!leftFound){
                prevOriginal=head;
            }
            left--;
            right--;
            head=head->next;
        }
         ListNode * dummy=start,*prev=nullptr;
        while(start){
            auto currNext=start->next;
            start->next=prev;
            prev=start;
            start=currNext;
        }
        dummy->next=next;
        if(prevOriginal){
            prevOriginal->next=prev;
            return mainHead;
        }
        
        return prev;
    }
};