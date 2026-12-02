class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagrams;
        for (const auto& s : strs) {
            string sortedStr = s;
            sort(sortedStr.begin(), sortedStr.end());
            anagrams[sortedStr].push_back(s);
        }

        vector<vector<string>> result;
        for (const auto& e : anagrams) {
            result.push_back(e.second);
        }
        return result;
    }
};
