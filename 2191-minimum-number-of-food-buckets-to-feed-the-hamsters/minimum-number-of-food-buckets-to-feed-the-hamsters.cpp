class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.size();
        if (n == 1)
            return h[0] == 'H' ? -1 : 0;
        if (h[0] == 'H' && h[1] == 'H')
            return -1;
        if (h[n - 1] == 'H' && h[n - 2] == 'H')
            return -1;
        for (int i = 1; i < n - 1; i++) {
            if (h[i] == 'H' && h[i - 1] == 'H' && h[i+1]=='H')
                return -1;
        }
        int cnt = 0;
        for (int i=1; i<n-1; i++) {
            if (h[i]=='.' && h[i-1]=='H' && h[i+1]=='H') {
                h[i] = 'F';
                h[i-1] = 'M';
                h[i+1] = 'M';
                cnt++;
            }
        }
        for (int i=0; i<n; i++) {
            if (h[i]=='H') cnt++;
        }
        return cnt;
    }
};