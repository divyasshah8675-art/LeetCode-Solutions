bool doesAliceWin(char* s) {
    int c=0;
    int i=0;
    while(s[i]!='\0'){
        char a=s[i];
        if(a=='a'||a=='e'||a=='i'||a=='o'||a=='u'){
            c++;
        }
        i++;
    }
    if(c==0) return false;
    return true;
}
