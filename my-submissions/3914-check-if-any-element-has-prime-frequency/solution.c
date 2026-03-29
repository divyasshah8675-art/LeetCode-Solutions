bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }
    
    for (int i = 2; i * i <= number; ++i) {
        if (number % i == 0) {
            return false; 
        }
    }
    return true; 
}

bool checkPrimeFrequency(int* nums, int numsSize) {
    int freq[numsSize];
    for (int m = 0; m < numsSize; m++) {
        freq[m] = 1;
    }
    int j=0;
    for(int i=0;i<numsSize;i++){
        int key=nums[i];
        int count=0;
        for(int k=0;k<numsSize;k++){
            if(nums[i]==nums[k]) count++;
        }
        freq[j++]=count;
    }
    for(int l=0;l<j;l++){
        if(isPrime(freq[l])) return true;
    }
    return false;
}

