int firstUniqChar(char* s) {
    int f=-1;
    int i=0;
    int freq[26]={0};
    while(s[i]!='\0'){
        int a=s[i];
        freq[a-97]++;
        i++;
    }
    int j=0;
    while(s[j]!='\0'){
        int b=s[j];
        if(freq[b-97]==1){
            return j;
        }
        j++;
    }
    return -1;
}
