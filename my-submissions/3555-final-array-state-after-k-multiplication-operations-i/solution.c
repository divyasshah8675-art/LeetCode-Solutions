/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getFinalState(int* a, int numsSize, int k, int multiplier, int* returnSize) {
    *returnSize=numsSize;
 for(int i=0;i<k;i++){
    int min=0;
    for(int j=1;j<numsSize;j++){
        if(a[j]<a[min]) min=j;
    }
    a[min]*=multiplier;
 }
 return a;
}
