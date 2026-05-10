/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

int helper(struct ListNode* node) {
    if (node == NULL)
        return 0;

    int carry = helper(node->next);

    int sum = node->val * 2 + carry;
    node->val = sum % 10;

    return sum / 10;
}

struct ListNode* doubleIt(struct ListNode* head) {
    int carry = helper(head);

    if (carry > 0) {
        struct ListNode* newHead =
            (struct ListNode*)malloc(sizeof(struct ListNode));
        newHead->val = carry;
        newHead->next = head;
        return newHead;
    }

    return head;
}
