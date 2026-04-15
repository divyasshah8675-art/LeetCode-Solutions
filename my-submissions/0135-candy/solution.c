int candy(int* r, int size) {
    int c[size];
    for(int i=0;i<size;i++){
        c[i]=1;
    }
    for(int i=1;i<size;i++){
        if(r[i] > r[i-1]){
            c[i] = c[i-1] +1;
        }
    }
    for(int i=size-2;i>=0;i--){
    if(r[i] > r[i+1] ){
       if(c[i]<=c[i+1]){
        c[i]=c[i+1]+1;
       } 
    }
    }
    int result=0;
    for(int i=0;i<size;i++){
        result+=c[i];
    }
    return result;
}
