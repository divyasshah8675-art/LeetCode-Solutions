class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==INT_MIN && divisor==-1)return INT_MAX;

        bool negative=(divisor<0)^(dividend<0);

        long long dvs=llabs((long long)divisor);
        long long dvd=llabs((long long)dividend);
        long long res=0;

        while(dvs<=dvd){
            long long temp=dvs,mul=1;

            while((temp<<1) <= dvd){
                temp<<=1;
                mul<<=1;
            }
            dvd-=temp;
            res+=mul;
        }
        return negative ? -res:res;
    }
};
