class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // if(s.size() < words[0].size()) return false;

        string sample = "";
        for (int i = 0; i < words.size(); i++) {
            // if(s.size() < words[i].size()) return false;
            sample += words[i];

            if(sample == s)return true;
        }

        // if(sample.size() > s.size()) return false;

        // for(int j =0; j < s.size(); j++){
        //     if(s[j] != sample[j]) return false;
        // }
        return false;
    }
};