int removeElement(int* a, int numsSize, int val) {
    int count=0,k=0;
    for(int i=0;i<numsSize;i++){
        
        if(a[i]==val){
            count++;
        }
        else{
            a[k]=a[i];
            k++;
        }
    }
    return k;
}
