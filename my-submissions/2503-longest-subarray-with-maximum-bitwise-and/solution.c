int longestSubarray(int* nums, int numsSize) {
    int result = 0;
    int max = 0;
    int streak = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] == max) {
            streak++;
        } else if (nums[i] < max) {
            streak = 0;
        } else {
            max = nums[i];
            streak = 1;
            result = 1;
        }
        result = MAX(result, streak);
    }
    return result;
}
