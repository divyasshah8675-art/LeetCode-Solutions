/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* rearrangeArray(int* nums, int numsSize, int* returnSize) {
    *returnSize=numsSize;
    int h=numsSize/2;
    int p[h];
    int n[h];
    int j=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]>0){
            p[j++]=nums[i];
        }
    }
    j=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]<0){
            n[j++]=nums[i];
        }
    }
    int p1=0;
    int n1=0;
    for(int i=0;i<numsSize;i++){
        if(i%2==0){
            nums[i]=p[p1++];
        }
        else{
            nums[i]=n[n1++];
        }
    }
    return nums;
}
