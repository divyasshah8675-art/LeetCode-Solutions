int give_me_the_total_occurence(int n, int digit) {
    int count = 0;

    while (n) {
        int d = n % 10;
        n /= 10;

        if (d == digit) {
            count++;
        }
    }

    return count;
}

int countDigitOccurrences(int* nums, int numsSize, int digit){
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        count += give_me_the_total_occurence(nums[i], digit);
    }

    return count;
}
