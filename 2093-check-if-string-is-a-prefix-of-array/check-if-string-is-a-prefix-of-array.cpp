class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j=0;
        for (int i=0; i<min(s.size(), words.size()); i++) {
            string word = words[i];
            for (int k=0; k<word.size(); k++) if (j==s.size() || s[j++] != word[k]) return false;
            if (j==s.size()) return true;
        }
        return false;
    }
};