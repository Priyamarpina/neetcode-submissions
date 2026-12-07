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

    vector<vector<int>> verticalOrder(TreeNode* root) {
        if(!root){
            return {};
        }
        map<int,vector<int>> mp;
        queue<pair<TreeNode*,int>> q;
        q.push({root,0});
        while(q.size()){
            pair<TreeNode*,int> top=q.front();
            q.pop();
            int width=top.second;
            TreeNode* node=top.first;
            mp[width].push_back(node->val);
            if(node->left){
                q.push({node->left,width-1});
            }
            if(node->right){
                q.push({node->right,width+1});
            }
        }
        vector<vector<int>> ans;
        for(auto itr=mp.begin();itr!=mp.end();itr++){
            ans.push_back(itr->second);
        }
        return ans;
    }
};