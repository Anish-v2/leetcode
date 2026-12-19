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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* curr=head;
        int n{};
        if(!head||!head->next) {
            return nullptr;
        }
        while(curr!=nullptr){
            n++;
            curr= curr->next;
        }
        int mid = n/2;
        curr=head;
        while(mid!=1){
            curr=curr->next;
            mid--;
        }
        ListNode* dlt =curr->next;
        curr->next=dlt->next;
        return head;
    }  
};