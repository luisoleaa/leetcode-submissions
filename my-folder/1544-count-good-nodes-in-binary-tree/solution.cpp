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
    int goodNodes(TreeNode* root){
        return helper(root, INT_MIN);
    }
    int helper(TreeNode* node, int currMax){
        if(!node){
            return 0;
        }
        int count = (node->val >= currMax) ? 1: 0;
        int newMax = max(currMax, node->val);
        return count + helper(node->left, newMax) + helper(node->right, newMax);
    }
};
