class Solution {
public:
    bool isValid(string s) {
        stack<char> brackets;
        unordered_map<char, char> comp = {
            {')', '('},
            {']', '['},
            {'}', '{'}
        };

        for (char c : s) {
            if (comp.contains(c) && !brackets.empty()) {
                if (comp[c] == brackets.top()) {
                    brackets.pop();
                    continue;
                }
                return false;
            }

            brackets.push(c);
        }
        return brackets.empty();
    }
};
