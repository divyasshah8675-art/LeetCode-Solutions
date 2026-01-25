void moveZeroes(int* a, int size) {
    int index=0;
    for(int i=0;i<size;i++){
        if(a[i]!=0){
            int temp=a[index];
            a[index]=a[i];
            a[i]=temp;
            index++;
        }
    }
}
