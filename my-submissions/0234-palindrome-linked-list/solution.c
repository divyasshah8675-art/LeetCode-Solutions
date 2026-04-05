/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
bool isPal(int arr[], int n) {
    int left = 0;
    int right = n - 1;

    while (left < right) {
        if (arr[left] != arr[right]) {
            return false;
        }
        left++;
        right--;
    }

    return true;
}

bool isPalindrome(struct ListNode* head) {
    int i=0;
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
    return isPal(arr,count);
}
