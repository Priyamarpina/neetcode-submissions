class Solution {
public:
    TreeNode* helper(const vector<int>& preorder, const vector<int>& postorder){
        if(preorder.empty()){
            return nullptr;
        }
        TreeNode* root=new TreeNode(preorder[0]);
        if(preorder.size()==1){
            return root;
        }
        int size=0;
        for(int i=0;i<postorder.size();i++){
            if(postorder[i]==preorder[1]){
                size=i+1;
                break;
            }
        }
        root->left=helper(vector<int>(preorder.begin()+1,preorder.begin()+size+1),vector<int>(postorder.begin(),postorder.begin()+size));
        root->right=helper(vector<int>(preorder.begin()+size+1,preorder.end()),vector<int>(postorder.begin()+size,postorder.end()-1));
        return root;
    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        return helper(preorder,postorder);
    }
};
