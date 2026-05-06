int findPoisonedDuration(int* t, int s, int duration) {
    int ptime=0;
    for(int i=1;i<s;i++){
        if(t[i-1]+duration-1<t[i]){
            ptime+=duration;
        }
        else{
            ptime+=(t[i]-t[i-1]);
        }
    }
    return ptime+duration;
}
