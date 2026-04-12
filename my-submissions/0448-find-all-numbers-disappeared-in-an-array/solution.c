/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize) {
    int n[numsSize];
    for(int i=0;i<numsSize;i++) n[i]=0;
    int j=0;
    int count=0;
    for(int i=0;i<numsSize;i++){
        j=nums[i];
        n[j-1]++;
    }
    for(int i=0;i<numsSize;i++){
        if(n[i]==0) count++;
    }
    *returnSize = count;
    int* arr = (int*)malloc((*returnSize) * sizeof(int));
    int k=0;
    for(int i=0;i<numsSize;i++){
        if(n[i]==0) arr[k++]=i+1;
    }
    return arr;
}
