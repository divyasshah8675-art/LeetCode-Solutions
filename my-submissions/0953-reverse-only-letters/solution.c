char* reverseOnlyLetters(char* s) {
    int top=-1;
    char stack[100];
    int i=0;
    while(s[i]!='\0'){
        if(isalpha(s[i])){
            stack[++top]=s[i];
        }
         i++;
    }
    int j=0;
    while(top!=-1){
        if(!isalpha(s[j])){
            j++;
            continue;
        }
        else{
            s[j]=stack[top--];
        }
        j++;
    }
    return s;
}
