class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result;
        for (int i = 0; i < nums.size(); i++) {
            result.push_back(1);
            if (i == 0) {
                continue;
            }
            result[i] *= result[i - 1] * nums[i - 1];
        }
        int suffix = 1;
        for (int i = nums.size() - 1; i >= 0; i--) {
            if (i == nums.size() - 1) {
                continue;
            }
            suffix *= nums[i + 1];
            result[i] *= suffix;
        }
        return result;
    }
};
