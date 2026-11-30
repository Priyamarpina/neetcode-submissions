class Solution {
public:
        vector<int> findLCA(TreeNode* root, vector<TreeNode*>& node, TreeNode* &lca){
        int n=node.size();
        vector<int> vis(n,0);
        if(!root || lca!=nullptr){
            return vis;
        }
        auto left=findLCA(root->left,node,lca);
        auto right=findLCA(root->right,node,lca);
        
        
        for(int i=0;i<n;i++){
            if(left[i] || root==node[i]){
                vis[i]=1;
            }
        }
         for(int i=0;i<n;i++){
            if(right[i] || root==node[i]){
                vis[i]=1;
            }
        }
        int foundAll=true;
         for(int i=0;i<n;i++){
            if(vis[i]!=1){
                foundAll=false;
            }
        }
        
        if(foundAll && !lca){
            lca=root;
        }
        return vis;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, vector<TreeNode*>& nodes) {
         TreeNode* lca=nullptr;
        findLCA(root,nodes,lca);
        return lca;
    }
};
