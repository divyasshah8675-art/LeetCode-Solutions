bool isHappy(int n) {
    int rem,sum=0;
    while(n>0){
        rem=n%10;
        sum+=(rem*rem);
        n=n/10;
    }
    if(sum>=10){
        return isHappy(sum);
    }
    return sum==1 || sum==7;
}
