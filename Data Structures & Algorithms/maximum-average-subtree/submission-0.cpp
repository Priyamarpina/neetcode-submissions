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
    pair<int,double> helper(TreeNode* root, double &ans){
        if(!root){
            return {0,0.0};
        }
        auto left=helper(root->left,ans);
        auto right=helper(root->right,ans);
        double num=(left.second*left.first)+(right.second*right.first)+root->val;
        int denom=left.first+right.first+1;
        double currAvg=num/(double)denom;
        ans=max(ans,currAvg);
        return {denom,currAvg};
    }
    double maximumAverageSubtree(TreeNode* root) {
        double ans=0;
        helper(root,ans);
        return ans;
    }
};
