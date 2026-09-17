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
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {

        //first we must start checking from all the way to the left
        vector<int> list1;
        vector<int> list2;

        helper(list1, root1);
        helper(list2, root2);

        return list1 == list2;
        

        
        
    }
    void helper(vector<int>& list, TreeNode* root){ // have to reference the vector with '&'
        if(root == nullptr){
            return;
        }
        if(root->left == nullptr && root->right == nullptr){
            list.push_back(root->val);
            return;
        }else{
            helper(list,root->left);
            helper(list, root->right);
        }
        
    }
};
