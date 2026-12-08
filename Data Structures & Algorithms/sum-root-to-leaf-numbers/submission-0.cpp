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
    int sumNumbers(TreeNode* root) {
        int ans=0;
        queue<pair<TreeNode*,int>> q;
        q.push({root,root->val});
        while(q.size()){
            auto [node,curr]=q.front();
            q.pop();
            if(!node->right && !node->left){
               // cout<<curr<<endl;
                ans+=(curr);
            }
            if(node->right){
                q.push({node->right,(10*curr)+node->right->val});
            }
            if(node->left){
                q.push({node->left,(10*curr)+node->left->val});
            }
        }
        return ans;
    }
    
};