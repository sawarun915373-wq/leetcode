class Solution {
    int n, full, count;

    void dfs(int cols, int d1, int d2) {
        if (cols == full) {
            count++;
            return;
        }
        int avail = full & ~(cols | d1 | d2);
        while (avail) {
            int bit = avail & -avail;
            avail ^= bit;
            dfs(cols | bit, ((d1 | bit) << 1) & full, (d2 | bit) >> 1);
        }
    }

public:
    int totalNQueens(int n) {
        this->n = n;
        full = (1 << n) - 1;
        count = 0;
        dfs(0, 0, 0);
        return count;
    }
};