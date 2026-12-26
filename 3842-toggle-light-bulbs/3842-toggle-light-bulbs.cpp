class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> switches(101, false);
        for (int& bulb : bulbs) {
            switches[bulb] = !switches[bulb];
        }
        vector<int> result;
        for (int i = 1; i < 101; i++) {
            if (switches[i])
                result.push_back(i);
        }
        return result;
    }
};