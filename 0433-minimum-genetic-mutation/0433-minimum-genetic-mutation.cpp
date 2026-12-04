class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string> valid(bank.begin(), bank.end());
        if (!valid.count(endGene)) return -1;

        queue<string> q;
        q.push(startGene);
        unordered_set<string> seen = {startGene};
        string letters = "ACGT";
        int steps = 0;

        while (!q.empty()) {
            int sz = q.size();
            for (int k = 0; k < sz; k++) {
                string cur = q.front();
                q.pop();
                if (cur == endGene) return steps;

                for (int i = 0; i < 8; i++) {
                    char orig = cur[i];
                    for (char c : letters) {
                        if (c == orig) continue;
                        cur[i] = c;
                        if (valid.count(cur) && !seen.count(cur)) {
                            seen.insert(cur);
                            q.push(cur);
                        }
                    }
                    cur[i] = orig;
                }
            }
            steps++;
        }
        return -1;
    }
};