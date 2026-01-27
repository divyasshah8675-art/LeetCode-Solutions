char stack[200];
char tack[200];
int topS=-1;
void pushS(char a){
    stack[++topS]=a;
}

void popS(){
    if(topS >= 0) topS--;
}
int topT=-1;
void pushT(char a){
    tack[++topT]=a;
}

void popT(){
    if(topT >= 0) topT--;
}

bool backspaceCompare(char* s, char* t) {
    topS = -1;
    topT = -1;

    int j=0;
    while(s[j]!='\0'){
        if(s[j]=='#') popS();
        else {
            pushS(s[j]);
            }
            j++;
    }
    int k=0;
        while(t[k]!='\0'){
        if(t[k]=='#') popT();
        else {
            pushT(t[k]);
            
        }
        k++;
    }
    if (topS != topT)
        return false;

    for (int z = 0; z <= topS; z++) {
        if (stack[z] != tack[z])
            return false;
    }

    return true;
}
