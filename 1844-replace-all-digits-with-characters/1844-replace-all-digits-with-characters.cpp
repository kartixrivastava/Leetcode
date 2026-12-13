class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '1' && s[i] <= '9') {
                s[i] = char(s[i - 1] + (s[i] - '0'));
            } else if (s[i] == '0') {
                s[i] = s[i - 1];
            }
        }
        return s;
    }
};