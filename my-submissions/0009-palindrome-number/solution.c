bool isPalindrome(int x) {
    if(x<0)return false;
    else{
    int i=0;
    int temp=x;
    if(x==0){
        i++;
    }
    else{
    while(x!=0){
        x=x/10;
        i++;
    }
    }
    int a[i];
    int b[i],count=0;
    int top=-1;
    for (int j=0;j<i;j++){
        int rem=temp%10;
        temp=temp/10;
        a[++top]=rem;
        count++;
    }
    int t=0;
    while(count>0){
        b[t]=a[--count];

        t++;
    }
    int c=0;
    for(int k=0;k<i;k++){
        if(a[k]==b[k]){
          c++;  
        }
    }
    if(c==i){
        return true;
    }
    return false;
    }
}
