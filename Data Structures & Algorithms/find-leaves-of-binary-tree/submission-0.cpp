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
    int helper(TreeNode* root,vector<vector<int>> &ans){
        if(!root){
            return -1;
        }
        int left=helper(root->left,ans);
        int right=helper(root->right,ans);
        int currHeight=max(left,right)+1;
        if(ans.size()==currHeight){
            ans.push_back({});
        }
        ans[currHeight].push_back(root->val);
        return currHeight;
    }
    vector<vector<int>> findLeaves(TreeNode* root) {
        vector<vector<int>> ans;
        helper(root,ans);
        return ans;
    }
};
