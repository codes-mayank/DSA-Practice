class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (char ch: s) mp[ch]++;
        vector<int> temp;
        for (auto [c, f] : mp) temp.push_back(f);
        sort(temp.begin(), temp.end());
        if (temp.size()<=k) return 0;
        int ans = 0;
        for (int i=0; i<temp.size()-k; i++) ans += temp[i];
        return ans;
    }
};