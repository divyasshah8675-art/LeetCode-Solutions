char* processStr(char* s) {
    int tz=20, len=0;
    char* t=(char*)malloc(21);
    for(int i=0; s[i]!='\0'; i++){
        const char c=s[i];
        switch(c){
            case '*':
                len-=(len>0);
                break;
            case '#':
                if (tz<len*2){
                    tz=len<<1;
                    t=realloc(t, tz+1);
                }
                memcpy(t+len, t, len);
                len<<=1;
                break;
            case '%':
                for(int j=0; j<len/2; j++){
                    char tmp=t[j];
                    t[j]=t[len-1-j];
                    t[len-1-j]=tmp;
                }
                break;
            default:
                if (tz<=len*2){
                    t=realloc(t, tz*2+1);
                    tz<<=1;
                }
                t[len++]=c;   
        }
        
    }
    t=realloc(t, len+1);
    t[len]='\0';
    return t;
}
