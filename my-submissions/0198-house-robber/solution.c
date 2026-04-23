int max(int a,int b){
    return (a>b)?a:b;
}

int rob(int* nums, int n) {
    int prev1 = 0, prev2 = 0;

    for(int i=0;i<n;i++){
        int temp = max(prev1, prev2 + nums[i]);
        prev2 = prev1;
        prev1 = temp;
    }

    return prev1;
}
