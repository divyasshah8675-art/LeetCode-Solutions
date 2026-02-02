class Solution {
public:
    int romanToInt(string str) {
        int val = 0;
        for(int i = 0; i < str.size(); i++) {

            if(str[i] == 'M') {
                val += 1000;
            } 
            else if(str[i] == 'D') {
                val += 500;
            } 
            else if(str[i] == 'C') {
                if(i + 1 < str.size() && (str[i + 1] == 'D' || str[i + 1] == 'M')) {
                    val -= 100;
                } else {
                    val += 100;
                }
            } 
            else if(str[i] == 'L') {
                val += 50;
            } 
            else if(str[i] == 'X') {
                if(i + 1 < str.size() && (str[i + 1] == 'L' || str[i + 1] == 'C')) {
                    val -= 10;
                } else {
                    val += 10;
                }
            } 
            else if(str[i] == 'V') {
                val += 5;
            } 
            else if(str[i] == 'I') {
                if(i + 1 < str.size() && (str[i + 1] == 'V' || str[i + 1] == 'X')) {
                    val -= 1;
                } else {
                    val += 1;
                }
            }
        }
        return val;
    }
};

