class Solution {
public:
    string longestPalindrome(string s) {
        string ss = "#";
        for (char ch: s) {
            ss += ch;
            ss += '#';
        }
        int n = ss.size();
        vector<int> p(n);
        int centre = 0, right = 0, maxLen = 1;
        for (int i=0; i<n; i++) {
            int mirror = 2*centre - i;
            if (i < right) {
                p[i] = min((right-i), p[mirror]);
            }
            while ((i-p[i]-1 >=0 && i+p[i]+1<n && ss[i-p[i]-1]==ss[i+p[i]+1])) {
                p[i]++;
            }
            if (i+p[i] > right) {
                right = i+p[i];
                centre = i;
            }
        }
        int bestC = 0;
        for (int i=0; i<n; i++) {
            if (p[i] > maxLen) {
                maxLen = p[i];
                bestC = i;
            }
        }
        int start = (bestC-maxLen)/2;
        return s.substr(start, maxLen);
    }
};