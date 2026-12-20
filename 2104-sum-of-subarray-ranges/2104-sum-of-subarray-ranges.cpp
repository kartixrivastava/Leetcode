class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            int maxEl = nums[i], minEl = nums[i];
            for (int j = i; j < nums.size(); j++) {
                maxEl = max(maxEl, nums[j]);
                minEl = min(minEl, nums[j]);
                sum += (maxEl - minEl);
            }
        }
        return sum;
    }
};