bool isAnagram(char* s, char* t) {
    int arr[26]={0};
    int i=0,j=0;
    while(s[i]!='\0'){
        int a=s[i];
        arr[a-97]++;
        i++;
    }
    while(t[j]!='\0'){
        int b=t[j];
        arr[b-97]--;
        j++;
    }
    for(int i=0;i<26;i++){
        if(arr[i]!=0) return false;
    }
    return true;
}
