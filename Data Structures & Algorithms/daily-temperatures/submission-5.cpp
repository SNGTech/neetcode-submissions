class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> tempInd;
        vector<int> res(temperatures.size(), 0);
        for (int i = 0; i < temperatures.size(); i++) {
            while (!tempInd.empty() && temperatures[i] > tempInd.top().second) {
                auto prev = tempInd.top();
                res[prev.first] = i - prev.first;
                tempInd.pop();
            }
            tempInd.push({i, temperatures[i]});
        }
        return res;
    }
};
