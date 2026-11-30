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
    bool isCompleteTree(TreeNode* root) {
        int height=1;
        queue<TreeNode*> q;
        q.push(root);
        bool nullNodeSeen=false;
        while(q.size()){
            TreeNode* curr=q.front();
            q.pop();
            if(curr){
                if(nullNodeSeen){
                    return false;
                }
                q.push(curr->left);
                q.push(curr->right);
            }else{
                nullNodeSeen=true;
            }
        }
        return true;
    }
};