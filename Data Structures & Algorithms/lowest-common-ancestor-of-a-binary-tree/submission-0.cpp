/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    pair<bool,bool> fn(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode*& ans){
        if(!root){
            return {0,0};
        }

        pair<bool,bool> leftVal=fn(root->left,p,q,ans);
        pair<bool,bool> rightVal=fn(root->right,p,q,ans);
        bool foundP = leftVal.first || rightVal.first || root==p;
        bool foundQ = leftVal.second || rightVal.second || root==q;
        if(foundP && foundQ && !ans){
            ans=root;
        }
        return {foundP,foundQ};
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ans=nullptr;
        fn(root,p,q,ans);
        return ans;
    }
};