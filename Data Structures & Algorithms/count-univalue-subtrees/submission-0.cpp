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
    int helper(TreeNode* root,int &ans){
        if(!root){
            return true;
        }
        bool isLeftUni=helper(root->left,ans);
        bool isRightUni=helper(root->right,ans);
        if(isLeftUni && isRightUni){
            if(root->left && root->val!=root->left->val){
                return false;
            }
            if(root->right && root->val!=root->right->val){
                return false;
            }
            //cout<<root->val<<endl;
            ans++;
            return true;
        }
        return false;
    }
    int countUnivalSubtrees(TreeNode* root) {
        int ans=0;
        helper(root,ans);
        return ans;
    }
};
