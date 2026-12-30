class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> count;
        for (const auto& a : arr)
            count[a]++;

        for (const auto& a : arr)
            if (count[a] == 1 && --k == 0)
                return a;

        return "";
    }
};