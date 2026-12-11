class Solution {
    void dfs(int n, int k, int start, vector<int>& cur, vector<vector<int>>& res) {
        if ((int)cur.size() == k) {
            res.push_back(cur);
            return;
        }
        int need = k - cur.size();
        for (int i = start; i <= n - need + 1; i++) {
            cur.push_back(i);
            dfs(n, k, i + 1, cur, res);
            cur.pop_back();
        }
    }

public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> cur;
        dfs(n, k, 1, cur, res);
        return res;
    }
};