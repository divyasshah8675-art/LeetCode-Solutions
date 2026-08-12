int maxSubarrayLength(int* nums, int numsSize, int k) {
    int size = numsSize * 2 + 1;

    int *keys = malloc(size * sizeof(int));
    int *freq = malloc(size * sizeof(int));

    for (int i = 0; i < size; i++)
    {
        keys[i] = -1;
        freq[i] = 0;
    }

    int left = 0;
    int maxLength = 0;

    for (int right = 0; right < numsSize; right++)
    {
        int index = nums[right] % size;

        while (keys[index] != -1 && keys[index] != nums[right])
        {
            index = (index + 1) % size;
        }

        if (keys[index] == -1)
            keys[index] = nums[right];

        freq[index]++;

        while (freq[index] > k)
        {
            int leftIndex = nums[left] % size;

            while (keys[leftIndex] != nums[left])
            {
                leftIndex = (leftIndex + 1) % size;
            }

            freq[leftIndex]--;
            left++;
        }

        int length = right - left + 1;

        if (length > maxLength)
            maxLength = length;
    }

    free(keys);
    free(freq);

    return maxLength;
}
