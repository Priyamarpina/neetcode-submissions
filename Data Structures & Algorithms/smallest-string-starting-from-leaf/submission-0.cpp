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
    string dfs(TreeNode* root,string curr){
        if(!root){
            return "";
        }
        curr=char(root->val + 'a') +curr;
        if(root->right && root->left){
            return min(dfs(root->left,curr),dfs(root->right,curr));
        }
        if(root->right){
            return dfs(root->right,curr);
        }
        if(root->left){
            return dfs(root->left,curr);
        }
        return curr;
    }
    string smallestFromLeaf(TreeNode* root) {
        return dfs(root,"");
    }
};
