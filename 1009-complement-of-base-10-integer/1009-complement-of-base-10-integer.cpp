class Solution {
public:
    int bitwiseComplement(int n) {
        if (n == 0)
            return 1;
        int temp = n;
        int finalXOR = 0;
        while (temp != 0) {
            finalXOR = finalXOR << 1;
            finalXOR = finalXOR | 1;
            temp = temp >> 1;
        }
        return n ^ finalXOR;
    }
};