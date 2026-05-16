char* reversePrefix(char* word, char ch) {
    int i=0;
    char stack[100];
    int top=-1; 
    bool isPresent=false;
    while(word[i]!='\0'){
        if(word[i]==ch){
            isPresent=true;
        }
        i++;
    }
    if(isPresent==false){
        return word;
    }
    else{
        int j=0;
        while(word[j]!=ch){
            stack[++top]=word[j];
            j++;
        }
        stack[++top]=word[j];
        int k=0;
        while(top!=-1){
            word[k]=stack[top--];
            k++;
        }
    }
    return word;
}
