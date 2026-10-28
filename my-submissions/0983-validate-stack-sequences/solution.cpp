
class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> n;
        int j = 0;

        for (int i = 0; i < pushed.size(); i++) {
            n.push(pushed[i]);

            while (!n.empty() && j < popped.size() &&
                   n.top() == popped[j]) {
                n.pop();
                j++;
            }
        }

        return n.empty() && j == popped.size();
    }
};

