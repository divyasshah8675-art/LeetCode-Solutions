int minOperations(int* nums, int numsSize) {
    int c=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]==nums[0]){
            c++;
        }
    }
    if(c==numsSize) return 0;
    return 1;
}
