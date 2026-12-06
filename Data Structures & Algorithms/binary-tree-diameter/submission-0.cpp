/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int res = 0;
        
        auto dfs = [&](this auto &&self, TreeNode* root) -> int {
            if (!root) {
                return 0;
            }

            int l = self(root->left);
            int r = self(root->right);
            res = std::max(res, l + r);

            return 1 + std::max(l, r);
        }; 
        dfs(root);

        return res;
    }
};
