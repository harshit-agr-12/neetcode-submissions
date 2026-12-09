class Solution {
public:

    string encode(vector<string>& strs) {
        string result;

        for (const auto &s : strs) {
            result += to_string(s.size());
            result.push_back('|');
            result += s;
        }

        return result;
    }

    vector<string> decode(string s) {
        if (s.empty()) {
            return {};
        }

        vector<string> result;

        int curr = 0;

        while (curr < s.size()) {
            int j = curr + 1;
            
            while (s[j] != '|') {
                ++j;
            }

            int length = stoi(s.substr(curr, j-curr));
            result.push_back(s.substr(j+1, length));
            curr = j + 1 + length;
        }

        return result;
    }
};
