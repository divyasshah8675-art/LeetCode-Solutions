class Solution {
public:
    int minimumPushes(string word) {
        int ans=0;
        int s=word.size();
        int freq[4]={0};
        while(s>0){
            if(s>24){
                freq[3]=s-24;
                s=24;
            }
            else if(s>16){
                freq[2]=s-16;
                s=16;
            }
            else if(s>8){
                freq[1]=s-8;
                s=8;
            }
            else{
                freq[0]=s;
                s=0;
            }
        }
        return freq[0]+(freq[1]*2)+(freq[2]*3)+(freq[3]*4);



    }
};
