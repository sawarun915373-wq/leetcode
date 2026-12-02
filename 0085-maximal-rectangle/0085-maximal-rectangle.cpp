class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int rows = matrix.size(), cols = matrix[0].size();
        vector<int> heights(cols, 0);
        int best = 0;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                heights[j] = (matrix[i][j] == '1') ? heights[j] + 1 : 0;
            }

            stack<int> st;
            for (int j = 0; j <= cols; j++) {
                int cur = (j == cols) ? 0 : heights[j];

                while (!st.empty() && heights[st.top()] >= cur) {
                    int h = heights[st.top()];
                    st.pop();
                    int left = st.empty() ? -1 : st.top();
                    best = max(best, h * (j - left - 1));
                }
                st.push(j);
            }
        }
        return best;
    }
};
