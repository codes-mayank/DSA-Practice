class Solution {
public:
    int requiredLights(int i) {
        if (i==0) return 0;
        return ceil((double)i/3);
    }

    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> vis(n);
        int cost = 0;
        for (int i=0; i<n; i++) {
            if (cost <= lights[i]) {
                cost = lights[i];
                if (cost) vis[i] = 1;
            }
            else{
                if (cost) {
                    vis[i] = 1;
                    cost--;
                }
            }
        }
        cost = 0;
        for (int i=n-1; i>=0; i--) {
            if (cost <= lights[i]) {
                cost = lights[i];
                if (cost) vis[i] = 1;
            }
            else{
                if (cost) {
                    vis[i] = 1;
                    cost--;
                }
            }
        }
        int ans = 0;
        int last = -0;
        for (int i=0; i<n; i++) {
            if (vis[i]) {
                int r = i - last;
                cout << r << endl;
                ans += requiredLights(r);
                last = i+1;
            }
        }
        int r = n-last;
        int temp = requiredLights(r);
        ans += temp;
        return ans;
    }
};