char* reversePrefix(char* s, int k) {
    if(k==1) return s;
    int stack[100];
    for(int i=0;i<k;i++){
        stack[i]=s[i];
    }
    for(int j=0;j<k;j++){
        s[k-j-1]=stack[j];
    }
    return s;
}
