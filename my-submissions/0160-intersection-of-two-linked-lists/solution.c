/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode *getIntersectionNode(struct ListNode *headA, struct ListNode *headB) {
    struct ListNode * temp1=headA,*temp2=headB;
    while(1)
    {
        if(temp1==temp2)    
            return temp1;
        temp1=(temp1==NULL)?headB:temp1->next;
        temp2=(temp2==NULL)?headA:temp2->next;
    }
    return NULL;
}
