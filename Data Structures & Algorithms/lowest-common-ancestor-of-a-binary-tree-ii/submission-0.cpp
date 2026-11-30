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
    pair<bool,bool> findLCA(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode* &lca){
        if(!root || lca!=nullptr){
            return {0,0};
        }
        auto left=findLCA(root->left,p,q,lca);
        auto right=findLCA(root->right,p,q,lca);
        bool foundP = left.first || right.first || root==p;
        bool foundQ = left.second || right.second || root==q;
        
        if(foundP && foundQ && !lca){
            lca=root;
        }
        return {foundP,foundQ};
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* lca=nullptr;
        findLCA(root,p,q,lca);
        return lca;
    }
};
