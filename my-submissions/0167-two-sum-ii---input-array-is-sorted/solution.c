/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* n, int size, int target, int* returnSize) {
    
    int* arr=(int *) malloc(2*sizeof(int));
    int i=0;
    int j=size-1;
    while(i<j){
        if(n[i]+n[j]>target) j--;
        else if(n[i]+n[j]<target) i++;
        else {
            arr[0]=i+1;
            arr[1]=j+1;
            break;
        }
    }
    *returnSize=2;
    return arr;
}
