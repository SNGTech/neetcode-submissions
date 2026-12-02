class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> sum_map;
        for (int i = 0; i < nums.size(); i++) {
            auto iter = sum_map.find(target - nums[i]);
            if (iter != sum_map.end()) return {iter->second, i};
            sum_map[nums[i]] = i;
        }
    }
};
