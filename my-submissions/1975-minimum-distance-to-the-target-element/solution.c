int getMinDistance(int* nums, int numsSize, int target, int start) {
    int minDif=INT_MAX;
    int t=0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] == target) {
            int  diff=abs(start-i);
            minDif=fmin(minDif,diff);
            
        }
    }
    return minDif;
}
