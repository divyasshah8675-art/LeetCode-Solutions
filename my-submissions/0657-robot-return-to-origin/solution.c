bool judgeCircle(char* s) {
    int x=0,y=0;
    int i=0;
    while(s[i]!='\0'){
        if(s[i]=='R') x++;
        else if(s[i]=='L') x--;
        else if(s[i]=='U') y++;
        else if(s[i]=='D') y--;
        i++;
    }
    if(x==0 && y==0){
        return true;
    }
    return false;
}
