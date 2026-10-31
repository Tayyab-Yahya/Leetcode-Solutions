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
    int result = 0;

    int helper(TreeNode* root) {
        if(!root) return 0;

        int left = helper(root->left);
        int right = helper(root->right);
        int curr = root->val;
        root->val = abs(left-right);
        result += root->val;
        return curr+left+right;
    }

    int findTilt(TreeNode* root) {
        if(root == NULL) return 0;
        int a = helper(root);
        return result;
    }
};