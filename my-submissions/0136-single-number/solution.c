int singleNumber(int* nums, int numsSize) {
    int single=0;
    for(int i=0;i<numsSize;i++){
        int c=1;
        for(int j=0;j<numsSize;j++){
            if(i==j)continue;
            if(i!=j && nums[i]==nums[j]){
                c++;
            }
        }
        if(c!=2){
            single=nums[i];
    }
    }
    return single;
}
