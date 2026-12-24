class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        vector<int> letter(26, -1);
        for (int i=0; i<s.size(); i++) {
            letter[s[i]-'a'] = i;
            for (int j=0; j<26; j++) {
                ans += letter[j]+1;
            }
        }
        return ans;
    }
};