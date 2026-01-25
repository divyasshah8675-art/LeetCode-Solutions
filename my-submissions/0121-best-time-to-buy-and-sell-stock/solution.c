int maxProfit(int* prices, int pricesSize) {
    int small=prices[0];
    int sindex=0;
    int max=0;
    for(int i=1;i<pricesSize;i++){
        if(small>prices[i]) {
            small=prices[i];
            sindex=i;
        }else if(prices[i]-small>max){
            max=prices[i]-small;
        }
    }
    return max;
}
