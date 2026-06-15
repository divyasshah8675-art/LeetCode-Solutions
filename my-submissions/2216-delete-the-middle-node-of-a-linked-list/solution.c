/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteMiddle(struct ListNode* head) {
    if(head->next==NULL) return NULL;
    struct ListNode *temp=head;
    int total=0;
    while(temp!=NULL){
        temp=temp->next;
        total++;
    }
    temp=head;
    int mid=total/2;
    for(int i=0;i<mid-1;i++){
        temp=temp->next;
    }
    if(temp->next==NULL) {
        free(temp->next);
        return head;
    }
    struct ListNode* t2=temp->next;
    
    temp->next=t2->next;
    free(t2);
    return head;
}
