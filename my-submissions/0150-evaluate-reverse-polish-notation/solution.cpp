
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> n;

        for (int i = 0; i < tokens.size(); i++) {
            string c = tokens[i];

            if (c != "+" && c != "-" && c != "*" && c != "/") {
                n.push(stoi(c));
            }
            else {
                int a = n.top();
                n.pop();

                int b = n.top();
                n.pop();

                if (c == "+") n.push(b + a);
                else if (c == "-") n.push(b - a);
                else if (c == "*") n.push(b * a);
                else if (c == "/") n.push(b / a);
            }
        }

        return n.top();
    }
};

