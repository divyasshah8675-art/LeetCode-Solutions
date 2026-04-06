/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int getDecimalValue(struct ListNode* head) {
    int count=0;
    struct ListNode *h=head;
    while(head!=NULL){
        count++;
        head=head->next;
    }
    int arr[count];
    for(int j=0;j<count;j++){
        arr[j]=h->val;
        h=h->next;
    }
    int dec=0;
    for(int i=0;i<count;i++){
        dec+=(arr[i]*pow(2,count-i-1));
    }
    return dec;
}
