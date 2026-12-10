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
    ListNode* removeNodes(ListNode* head) {
        stack<int> st;
        while(head){
            while(st.size() && st.top()<head->val){
                st.pop();
            }
            st.push(head->val);
            head=head->next;
        }
        ListNode* newHead = new ListNode(0), *tail;
        tail=newHead;
        while(st.size()){
            tail->next = new ListNode(st.top());
            st.pop();
            tail=tail->next;
        }
        newHead=newHead->next;
        ListNode* prev=nullptr;
        while(newHead){
            ListNode* next=newHead->next;
            newHead->next=prev;
            prev=newHead;
            newHead=next;
        }
        return prev;
    }
};
