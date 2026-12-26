class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> isOn(101, false);
        for (int i: bulbs) isOn[i] = !isOn[i];
        vector<int> ans;
        for (int i=0; i<101; i++) if (isOn[i]) ans.push_back(i);
        return ans;
    }
};