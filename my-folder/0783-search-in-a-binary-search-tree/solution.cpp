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
    TreeNode* searchBST(TreeNode* root, int val) {
        auto currentNode = root;
        if(currentNode->val == val){
            return root;
        }
        if(val> root->val){
            if(root->right != NULL){
                currentNode = root->right;
                return(searchBST(currentNode, val));
            }
        }
        if(val < root->val){
            if(root->left != NULL){
                currentNode = root->left;
                return(searchBST(currentNode,val));
            }
        }
        return nullptr;

    }
};
