class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        int l=0;
        int r=skill.size()-1;
        sort(skill.begin(),skill.end());
        int ns=skill[l]+skill[r];
        long long chemistry=0;
        while(l<r){
            if(ns==skill[l]+skill[r]){
                chemistry+=(skill[l]*skill[r]);
                l++;
                r--;
            }
            else{
                return -1;
            }
        }
        return chemistry;
    }
};
