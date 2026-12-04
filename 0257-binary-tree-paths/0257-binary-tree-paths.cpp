class Solution {
    void dfs(TreeNode* node, string path, vector<string>& res) {
        path += to_string(node->val);

        if (!node->left && !node->right) {
            res.push_back(path);
            return;
        }

        path += "->";
        if (node->left) dfs(node->left, path, res);
        if (node->right) dfs(node->right, path, res);
    }

public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> res;
        if (root) dfs(root, "", res);
        return res;
    }
};