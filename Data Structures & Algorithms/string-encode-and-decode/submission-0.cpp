class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for (string s : strs) {
            encoded += to_string(s.length()) + "#" + s;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        string len;
        int l;
        for (int i = 0; i < s.length(); i+=l) {
            if (s.at(i) == '#') {
                l = stoi(len) + 1;
                decoded.push_back(s.substr(i + 1, l - 1));     
                if (i + l >= s.length()) {
                    break;
                }
                len = "";
                continue;
            }      
            len += s.at(i);
            l = 1;
        }
        return decoded;
    }
};
