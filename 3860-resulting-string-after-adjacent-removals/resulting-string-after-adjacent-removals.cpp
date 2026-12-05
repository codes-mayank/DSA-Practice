class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (char ch: s) {
            if (!st.empty()) {
                if ((ch=='a' && st.top()=='z') || (ch=='z' && st.top()=='a')) st.pop();
                else if (abs(st.top()-ch) == 1) st.pop();
                else st.push(ch);
            }
            else st.push(ch);
        }
        string ans = "";
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};