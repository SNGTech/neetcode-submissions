class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> result;
        for (int i = 0; i < tokens.size(); i += 1) {
            string cur = tokens[i];
            if (cur == "+" || cur == "*" || cur == "-" || cur == "/") {
                int b = result.top();
                result.pop();
                int a = result.top();
                result.pop();
                switch(cur[0]) {
                    case '+':
                        result.push(a + b);
                        break;
                    case '-':
                        result.push(a - b);
                        break;
                    case '*':
                        result.push(a * b);
                        break;
                    case '/':
                        result.push(a / b);
                        break;
                }
                continue;
            }
            result.push(stoi(cur));
        }
        return result.top();
    }
};
