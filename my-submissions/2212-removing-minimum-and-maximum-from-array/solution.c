int minimumDeletions(int* nums, int numsSize) {
    if(numsSize==1) return 1;
    int min=0;
    int max=0;
    for(int i=1;i<numsSize;i++){
        if(nums[i]<nums[min]) min= i;
        if(nums[i]>nums[max]) max= i;
    }
    int left = min < max ? min : max;
    int right = min > max ? min : max;
    int opt1 = right + 1;
    int opt2 = numsSize - left;
    int opt3 = (left + 1) + (numsSize - right);
    return fmin(opt1, fmin(opt2, opt3));
}

