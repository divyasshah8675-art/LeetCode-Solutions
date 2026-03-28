int commonFactors(int a, int b) {
    int min=0;
    if(a<b) min=a;
    else {
        min=b;
    }
    int count=0;
    for(int i=1;i<=min;i++){
        if(a%i==0 && b%i==0) count++;
    }
    return count;
}
