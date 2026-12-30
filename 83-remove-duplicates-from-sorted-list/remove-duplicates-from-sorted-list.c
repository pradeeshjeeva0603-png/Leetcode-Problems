/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
        if(head==NULL) return NULL;
        struct ListNode *curr=head;
        while(curr->next!=NULL){
            if(curr->val!=curr->next->val) curr=curr->next;
            else{
                struct ListNode *toDelete=curr->next;
                curr->next=toDelete->next;
                free(toDelete);
            }
        }
        return head;
    }
