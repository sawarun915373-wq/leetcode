class Solution {
    vector<vector<int>> res;
    vector<int> path;

    void dfs(vector<int>& c, int start, int remain) {
        if (remain == 0) {
            res.push_back(path);
            return;
        }
        for (int i = start; i < (int)c.size(); i++) {
            if (i > start && c[i] == c[i - 1]) continue;  // same level pe duplicate skip
            if (c[i] > remain) break;                      // prune
            path.push_back(c[i]);
            dfs(c, i + 1, remain - c[i]);                  // i + 1: ek number ek baar
            path.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        dfs(candidates, 0, target);
        return res;
    }
};