class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(string& s : strs){
            string curr = "";
            int len = 0;
            for(char& c : s){
                len++;
                curr += c;
            }
            encoded = encoded+ to_string(len);
            encoded = encoded+"#";
            encoded = encoded+curr;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i =0;
        while(i < s.size()){
            int len = 0;
            for(int j = i ; s[j]!='#' ; j++){
                len*=10;
                len+=s[j]-'0';
                i++;
            }
            i++;
            int size = len;
            string curr = "";
            for(int k = 0 ; k< size ; k++){
                curr += s[i];
                i++;
            }
            decoded.push_back(curr);
        }
        return decoded;

    }
};
