/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* middleNode(struct ListNode* head) {
    int count=0;
    struct ListNode *h=head;
    while(head!=NULL){
        count++;
        head=head->next;
    }
    int mid=(count/2)+1;
    for(int i=1;i<mid;i++){
        h=h->next;
    }
    return h;

}
