void sortColors(int* nums, int numsSize) {
    int freq[3];
    for(int i=0;i<3;i++){
        freq[i]=0;
    }
    for(int i=0;i<numsSize;i++){
        freq[nums[i]]++;
    }
    for(int i=0;i<numsSize;i++){
        if(freq[0]!=0){
            nums[i]=0;
            freq[0]--;
        }
        else if(freq[1]!=0){
            nums[i]=1;
            freq[1]--;
        }
        else{
            nums[i]=2;
            freq[2]--;
        }
    }
}
