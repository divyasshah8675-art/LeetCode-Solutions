int reverse(int n) {
    int reversed = 0;
    while (n != 0) {
        int lastDigit = n % 10;         
        reversed = reversed * 10 + lastDigit; 
        n /= 10;                        
    }
    return reversed;
}
int mirrorDistance(int n) {
    return abs(n - reverse(n));
}
