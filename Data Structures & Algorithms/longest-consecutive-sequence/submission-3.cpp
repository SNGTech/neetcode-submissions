class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> lookupTable(nums.begin(), nums.end());
        int currentSeq = 1;
        int longestSeq = 0;
        for (const auto& n : lookupTable) {
            if(!lookupTable.contains(n - 1)) {
                int currentNum = n;
                while(lookupTable.contains(currentNum + 1)) {
                    currentSeq += 1;
                    currentNum += 1;
                }
                if (longestSeq < currentSeq) {
                    longestSeq = currentSeq;
                }
                currentSeq = 1;
            }
        }
        return longestSeq;
    }
};
