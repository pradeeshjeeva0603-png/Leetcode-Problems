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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL) return NULL;
        ListNode *curr=head;
        while(curr->next!=NULL){
            if(curr->val!=curr->next->val) curr=curr->next;
            else{
                ListNode * toDelete=curr->next;
                curr->next=toDelete->next;
                delete toDelete;
            }
        }
        return head;

    }
};