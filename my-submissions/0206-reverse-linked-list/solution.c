/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* rev=NULL;
    struct ListNode* curr=head;
    while(curr!=NULL){
        struct ListNode *nn=(struct ListNode*)malloc(sizeof(struct ListNode));
        nn->val=curr->val;
        
        nn->next=rev;
        rev=nn;
        curr=curr->next;
    }
    return rev;
}
