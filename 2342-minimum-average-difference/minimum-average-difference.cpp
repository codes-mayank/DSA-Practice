class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n+1);
        prefix[1] = nums[0];
        for (int i=1; i<n; i++) prefix[i+1] = prefix[i] + nums[i];
        int ans = -1; long long diff = LLONG_MAX;
        for (int i=0; i<n; i++) {
            long long x = prefix[i+1] / (i+1);
            long long y = (i==n-1) ? 0 : (prefix[n] - prefix[i+1]) / (n-i-1);
            int d = abs(x-y);
            if (d < diff) {
                diff = d;
                ans = i;
            }
        }
        return ans;
    }
};