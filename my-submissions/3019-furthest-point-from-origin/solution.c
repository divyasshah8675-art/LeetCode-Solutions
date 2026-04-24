int furthestDistanceFromOrigin(char* moves) {
    int l=0;
    int r=0;
    int d=0;
    int i=0;
    while(moves[i]!='\0'){
        if(moves[i]=='L') l++;
        else if(moves[i]=='R') r++;
        else if(moves[i]=='_') d++;
        i++;
    }
    return fmax(l,r)+d-fmin(l,r);
}
