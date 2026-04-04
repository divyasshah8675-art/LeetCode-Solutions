/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int gcd(int a, int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
struct ListNode* insertGreatestCommonDivisors(struct ListNode* head) {
    struct ListNode * curr;
    struct ListNode * h;
    h=head;
    curr=head;
    while (head != NULL && head->next != NULL){
        struct ListNode *new = (struct ListNode*)malloc(sizeof(struct ListNode));
        curr=head->next;
        new->val=gcd(head->val,curr->val);
        head->next=new;
        new->next=curr;
        head=curr;
        curr=curr->next;
    }
    return h;
}
