class Solution {
    bool valid(const string& s, int start, int len) {
        if (s[start] == '0' && len > 1) return false;
        int val = 0;
        for (int i = start; i < start + len; i++) val = val * 10 + (s[i] - '0');
        return val <= 255;
    }

    void dfs(const string& s, int start, int part, string& cur, vector<string>& res) {
        int n = s.size();
        int remaining = n - start;
        int segsLeft = 4 - part;

        if (remaining < segsLeft || remaining > segsLeft * 3) return;

        if (part == 4) {
            res.push_back(cur);
            return;
        }

        for (int len = 1; len <= 3 && start + len <= n; len++) {
            if (!valid(s, start, len)) continue;

            int oldSize = cur.size();
            if (part > 0) cur += '.';
            cur.append(s, start, len);
            dfs(s, start + len, part + 1, cur, res);
            cur.resize(oldSize);
        }
    }

public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> res;
        string cur;
        dfs(s, 0, 0, cur, res);
        return res;
    }
};