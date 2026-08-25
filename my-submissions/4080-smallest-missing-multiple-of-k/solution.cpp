class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int arr[101] = {0};

        for (int x : nums) {
            if (x <= 100)
                arr[x] = 1;
        }
        int multiple=k;
        while(true){
            if(multiple>100){
                return multiple;
            }
            if (arr[multiple] == 0 && multiple<=100){
                return multiple;
            }
            else{
                multiple+=k;
            }
        }

        return 0;
    }
};

