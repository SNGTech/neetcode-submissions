class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        vector<int> unique = {};
        for(int i = 0; i < nums.size(); i++) {
            unique.push_back(nums[i]);
            for (int j = 0; j < unique.size(); j++) {
                if (i != j && nums[i] == unique[j]) return true;
            }
        }
        return false;
    }
};