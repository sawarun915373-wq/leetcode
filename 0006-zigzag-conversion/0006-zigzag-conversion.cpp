class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || numRows >= (int)s.size()) return s;

        vector<string> rows(numRows);
        int r = 0, dir = 1;

        for (char c : s) {
            rows[r] += c;
            if (r == 0) dir = 1;
            else if (r == numRows - 1) dir = -1;
            r += dir;
        }

        string res;
        res.reserve(s.size());
        for (auto& row : rows) res += row;
        return res;
    }
};