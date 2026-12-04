class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";

        unsigned int x = (unsigned int)num;
        string digits = "0123456789abcdef";
        string res;

        while (x) {
            res += digits[x & 15];
            x >>= 4;
        }

        reverse(res.begin(), res.end());
        return res;
    }
};