class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> tempInd;
        vector<int> res(temperatures.size(), 0);
        tempInd.push({0, temperatures[0]});
        for (int i = 1; i < temperatures.size(); i++) {
            pair<int, int> prev = tempInd.top();
            while (temperatures[i] > prev.second) {
                int days = i - prev.first;
                res[prev.first] = days;
                tempInd.pop();
                if (tempInd.size() == 0) break;
                prev = tempInd.top();
            }
            tempInd.push({i, temperatures[i]});
        }
        return res;
    }
};
