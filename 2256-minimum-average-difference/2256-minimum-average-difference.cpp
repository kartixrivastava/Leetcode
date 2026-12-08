
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = 0, currentSum = 0;

        int n = nums.size();

        for (int i : nums) {
            totalSum += i;
        }

        long long minAvgDiff = LLONG_MAX;
        int minIndex = -1;

        for (int i = 0; i < n; i++) {
            currentSum += nums[i];

            long long remainingSum = totalSum - currentSum;

            long long currentAvg = currentSum / (i + 1);

            long long remainingAvg =
                (i == n - 1) ? 0 : remainingSum / (n - i - 1);

            long long avgDiff = abs(currentAvg - remainingAvg);

            if (avgDiff < minAvgDiff) {
                minAvgDiff = avgDiff;
                minIndex = i;
            }
        }

        return minIndex;
    }
};
