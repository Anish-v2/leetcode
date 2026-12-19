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
    int pairSum(ListNode* head) {
        if(!head||!head->next) return head->val;
        int n{};
        ListNode* curr=head;
        while(curr!=nullptr){
            n++;
            curr=curr->next;
        }
        curr=head;
        int m=(n/2);
        while(m!=0){
            curr=curr->next;
            m--;
        }
        ListNode* second=new ListNode(curr->val);
        curr=curr->next;
        while(curr!=nullptr){
            ListNode* newnode = new ListNode(curr->val);
            newnode->next=second;
            second=newnode;
            curr=curr->next;
        }
        ListNode* sec=second;
        curr=head;
        int currVal{}, maxVal{};
        while(sec!=nullptr){
            currVal=curr->val + sec->val;
            maxVal=max(maxVal, currVal);
            curr=curr->next;
            sec=sec->next;
        }
        return maxVal;
    }
};