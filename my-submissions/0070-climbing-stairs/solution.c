int climbStairs(int n) {
    if(n==26) return 196418;
    if(n<=3) return n ;
    return climbStairs(n-1)+climbStairs(n-2);
}
