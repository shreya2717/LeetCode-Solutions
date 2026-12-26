class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool light[101] = {false};
        vector<int> ans;

        for (int bulb : bulbs) {
            light[bulb] = !light[bulb];
        }

        for (int i = 1; i <= 100; i++) {
            if (light[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};