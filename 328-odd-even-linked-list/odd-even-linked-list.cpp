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
    ListNode* oddEvenList(ListNode* head) {
        if(!head||!head->next) return head;
        ListNode* even=new ListNode(head->val);
        ListNode* curr=head->next;
        ListNode* odd= new ListNode(curr->val);
        curr=curr->next;
        int i=2;
        while(curr!=nullptr){
            if(i%2==0){
                ListNode* neweven=new ListNode(curr->val);
                neweven->next=even;
                even=neweven;
                curr=curr->next;
                i++;
            }
            else{
                ListNode* newodd=new ListNode(curr->val);
                newodd->next=odd;
                odd=newodd;
                curr=curr->next;
                i++;
            }
        }
        ListNode* result=new ListNode(odd->val);
        curr=odd->next;
        while(curr!=nullptr){
            ListNode* newnode= new ListNode(curr->val);
            newnode->next=result;
            result=newnode;
            curr=curr->next;
        }
        curr=even;
        while(curr!=nullptr){
            ListNode* newnode=new ListNode(curr->val);
            newnode->next=result;
            result=newnode;
            curr=curr->next;
        }
        return result;
    }
};