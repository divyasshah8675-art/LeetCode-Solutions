bool isPalindrome(char* s) {
    int c=0;
    int i=0;
    while(s[i]!='\0'){
        c++;
        i++;
    }
    int l = 0, r = c - 1;

        while (l < r) {
            while (l < r && !isalnum(s[l])) {
                l++;
            }
            while (r > l && !isalnum(s[r])) {
                r--;
            }
            if (tolower(s[l]) != tolower(s[r])) {
                return false;
            }
            l++; r--;
        }
        return true;
}
