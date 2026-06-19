int largestAltitude(int* gain, int gainSize) {
    int result=0;
    for(int i=1;i<gainSize;i++){
        gain[i]+=gain[i-1];
    }
    for(int i=0;i<gainSize;i++){
        result=fmax(result,gain[i]);
    }
    return result;
}
