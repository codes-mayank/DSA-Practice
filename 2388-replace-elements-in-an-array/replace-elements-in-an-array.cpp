class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int i=0; i<n; i++) mp[nums[i]] = i;
        for (auto i: op) {
            int idx = mp[i[0]];
            mp.erase(i[0]);
            nums[idx] = i[1];
            mp[nums[idx]] = idx;
        }
        return nums;
    }
};