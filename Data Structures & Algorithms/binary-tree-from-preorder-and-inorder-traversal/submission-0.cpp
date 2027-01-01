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
    TreeNode* builder(vector<int>& preorder, vector<int>& inorder,int left,int right,int &preIndex){
        if(preIndex==preorder.size() || left>right){
            return nullptr;
        }

        TreeNode* root=new TreeNode(preorder[preIndex]);
        
        int partIndex;
        for(int i=0;i<inorder.size();i++){
            if(preorder[preIndex]==inorder[i]){
                partIndex=i;
                break;
            }
        }
        preIndex++;
        root->left=builder(preorder,inorder,left,partIndex-1,preIndex);
        root->right=builder(preorder,inorder,partIndex+1,right,preIndex);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int index=0;
        return builder(preorder,inorder,0,inorder.size()-1,index);
    }
};
