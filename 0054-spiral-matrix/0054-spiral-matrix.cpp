class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int top = 0, bottom = mat.size() - 1, left = 0,
            right = mat[0].size() - 1;
        vector<int> nums;
        while (top <= bottom && left <= right) {
            for (int i = left; i <= right; i++) {
                nums.push_back(mat[top][i]);
            }
            top += 1;
            for (int i = top; i <= bottom; i++) {
                nums.push_back(mat[i][right]);
            }
            right -= 1;

            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                    nums.push_back(mat[bottom][i]);
                }
                bottom -= 1;
            }
            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    nums.push_back(mat[i][left]);
                }
                left += 1;
            }
        }
        return nums;
    }
};