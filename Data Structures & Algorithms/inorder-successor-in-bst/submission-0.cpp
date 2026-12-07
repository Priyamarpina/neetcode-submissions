class Solution {
public:
    void findInorder(TreeNode* root,vector< TreeNode*> &inorder){
        if(!root){
            return;
        }
        findInorder(root->left,inorder);
        inorder.push_back(root);
        findInorder(root->right,inorder);
    }
    TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) {
        vector<TreeNode*> inorder;
        findInorder(root,inorder);
        for(int i=0;i<inorder.size();i++){
            if(inorder[i]==p){
                if(i+1==inorder.size()){
                    return nullptr;
                }
                return inorder[i+1];
            }
        }
        return nullptr;
    }
};
