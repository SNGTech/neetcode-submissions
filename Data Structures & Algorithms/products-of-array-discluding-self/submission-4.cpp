class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod = 1;
        int zeroes = 0;
        vector<int> result;
        for (const auto& n : nums) {
            if (n == 0 && zeroes < 1) {
                zeroes += 1;
                continue;
            }
            prod *= n;
        }
        for (const auto& n : nums) {
            int p;
            if (zeroes >= 1) {
                p = n == 0 ? prod : 0;
            } else {
                p = n == 0 ? prod : prod / n;
            }
            result.push_back(p);
        }
        return result;
    }
};
