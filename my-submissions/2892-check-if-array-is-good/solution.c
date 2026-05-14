bool isGood(int* nums, int s) {
    int freq[201];
    for(int i=0;i<201;i++){
        freq[i]=0;
    }
    int max=nums[0];
    for(int i=0;i<s;i++){
        if(nums[i]>max){
            max=nums[i];
        }
    }
    if(s!=(max+1)) return false;
    for(int i=0;i<s;i++){
        freq[nums[i]]++;
    }
    for(int i=1;i<max;i++){
        if(freq[i]!=1){
            return false;
        }
    }
    if(freq[max]!=2) return false;
    return true;
}
