class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string sample = "";
        for (int i = 0; i < words.size(); i++) {
            
            sample += words[i];

            if(sample == s)return true;
            if(sample.size() > s.size()) return false;
        }

       
        return false;
    }
};