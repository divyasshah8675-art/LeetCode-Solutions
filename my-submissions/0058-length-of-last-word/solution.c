int lengthOfLastWord(char* s) {
    int i=0;
    int length=0;
    while(s[i]!='\0'){
        i++;
    }
    int j=i-1;
    while(j>=0 && s[j]==' '){
        j--;
    }
    while(j>=0 && s[j]!=' '){
        j--;
        length++;
    }
    return length;
}
