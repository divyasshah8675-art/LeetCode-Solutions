class Solution {
public:
    string smallestPalindrome(string s) {
        string ans = "";
        vector<int> freq(26, 0);

        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        int i = 0;
        string uniq = "";
        for(int i = 0; i < 26; i++) {
            cout << freq[i] << " ";
        }
        cout << endl;
        while(i < 26) {
            if(freq[i] == 0) {
                i++;
            } else if(freq[i] == 1) {
                uniq = (i + 'a');
                i++;
            } else {
                ans += (char) (i + 'a');
                freq[i] -= 2;
            }
        }
        string rev = string(ans.rbegin(), ans.rend());
        for(int i = 0; i < 26; i++) {
            cout << freq[i] << " ";
        }
        cout << endl;
        return (ans + uniq + rev);
    }
};
