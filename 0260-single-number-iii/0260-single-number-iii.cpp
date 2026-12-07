class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unsigned int x = 0;
        for (int v : nums) x ^= (unsigned int)v;

        unsigned int bit = x & (~x + 1);

        int a = 0, b = 0;
        for (int v : nums) {
            if ((unsigned int)v & bit) a ^= v;
            else b ^= v;
        }
        return {a, b};
    }
};