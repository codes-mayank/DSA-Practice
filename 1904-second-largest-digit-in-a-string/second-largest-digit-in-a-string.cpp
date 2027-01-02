class Solution {
public:
    int secondHighest(string s) {
        int highest = INT_MIN, sHighest = INT_MIN;
        for (char ch: s) {
            if (ch>='0' && ch<='9') {
                int n = ch - '0';
                if (n>highest) {
                    sHighest = highest;
                    highest = n;
                }
                else if (n>sHighest && highest != n) {
                    sHighest = n;
                }
            }
        }
        return sHighest != INT_MIN ? sHighest : -1;
    }
};