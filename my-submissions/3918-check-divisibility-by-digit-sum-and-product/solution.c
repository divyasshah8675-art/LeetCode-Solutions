bool checkDivisibility(int n) {
    int sum=0;
    int product=1;
    int x=n;
    while(n>0){
        sum+=n%10;
        product*=n%10;
        n=n/10;
    }
    printf("%d %d",sum,product);
    return (x % (sum+product) == 0);
}
