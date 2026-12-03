class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> lookupTable(nums.begin(), nums.end());
        int longestSeq = 0;
        for (const auto& n : lookupTable) {
            if(!lookupTable.contains(n - 1)) {
                int length = 1;
                while(lookupTable.contains(n + length)) {
                    length += 1;
                }
                longestSeq = max(longestSeq, length);
            }
        }
        return longestSeq;
    }
};
