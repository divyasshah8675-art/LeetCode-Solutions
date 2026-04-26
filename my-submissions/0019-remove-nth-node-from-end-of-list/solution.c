/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    
    struct ListNode *temp = head;
    int count = 0;

    while(head != NULL) {
        count++;
        head = head->next;
    }
    if(count == 1) {
        free(temp);
        return NULL;
    }

    if(n == count) {
        struct ListNode *del = temp;
        temp = temp->next;
        free(del);
        return temp;
    }

    head = temp;

    int pos = count - n;   

    for(int i = 1; i < pos; i++) {
        head = head->next;
    }

    struct ListNode *ne = head->next;
    head->next = ne->next;
    free(ne);

    return temp;
}
