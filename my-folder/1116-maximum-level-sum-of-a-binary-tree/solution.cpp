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

 //Problem: keeping track of which nodes are on what level
class Solution {
public:
    int maxLevelSum(TreeNode* root) {

        int level = 0;
        queue<TreeNode*> q;
        q.push(root);
        int maxSum = INT_MIN;
        int bestLevel = 0;



        while(!q.empty()){
            int size = q.size();
            int sum = 0;
            level++;

            for(int i = 0; i < size; ++i){
                auto node = q.front();
                q.pop();
                sum += node->val;
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            if(sum > maxSum){
                maxSum = sum;
                bestLevel = level;
            }

        }
        return bestLevel;
    }
};
