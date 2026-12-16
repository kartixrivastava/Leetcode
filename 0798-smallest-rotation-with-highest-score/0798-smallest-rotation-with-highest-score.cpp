class Solution {
public:
    int bestRotation(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp(n, 0);

        for (int i = 0; i < n; i++) {
            temp[(i - nums[i] + n + 1) % n]--;
        }

        int maxIdx = 0;

        for (int i = 1; i < n; i++) {
            temp[i] += temp[i - 1] + 1;

            if (temp[i] > temp[maxIdx]) {
                maxIdx = i;
            }
        }

        return maxIdx;
    }
};