int titleToNumber(char* columnTitle) {
    int i=0;
    int result = 0;
        while(columnTitle[i]!='\0')
        {
            char c= columnTitle[i];
            int d = c - 'A' + 1;
            result = result * 26 + d;
            i++;
        }
        return result;
}

