int compareInts(const void *a, const void *b) {
    // Cast void pointers to int pointers and dereference them
    int arg1 = *(const int *)a;
    int arg2 = *(const int *)b;

    if (arg1 < arg2) return -1;
    if (arg1 > arg2) return 1;
    return 0;
}

bool canMakeArithmeticProgression(int* arr, int arrSize) {
    qsort(arr, arrSize, sizeof(int), compareInts);
    int diff=arr[1]-arr[0];
    for(int i=0;i<arrSize-1;i++){
        if(arr[i+1]-arr[i]!=diff){
            return false;
        }
    }
    return true;
}
