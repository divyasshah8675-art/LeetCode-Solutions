class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int>left;
        vector<int>right;
        int s=0;
        for(int i=0;i<nums.size();i++)
        {
            left.push_back(s);
            s+=nums[i];
        }
        for(int i=0;i<nums.size();i++)
        {
            s-=nums[i];
            right.push_back(s);
        }
        for(int i=0;i<nums.size();i++)
        {
            if(left[i]==right[i])
                return i;
        }
        return -1;
    }
};
