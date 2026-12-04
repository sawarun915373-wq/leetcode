class Solution {
public:
    int characterReplacement(string s, int k) {
        int cnt[26] = {0};
        int left = 0, maxCount = 0, best = 0;

        for (int right = 0; right < (int)s.size(); right++) {
            maxCount = max(maxCount, ++cnt[s[right] - 'A']);

            if (right - left + 1 - maxCount > k) {
                cnt[s[left] - 'A']--;
                left++;
            }
            best = max(best, right - left + 1);
        }
        return best;
    }
};