void selectionSort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if(minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

int missingNumber(int* nums, int numsSize) {
    selectionSort(nums,numsSize);
    int a[numsSize+1];
    for(int i=0;i<numsSize+1;i++){
        a[i]=i;
    }
    for(int j=0;j<numsSize;j++){
        if(a[j]!=nums[j])
        return a[j];
    }
    return numsSize;
}
