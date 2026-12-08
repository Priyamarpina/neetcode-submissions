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
    TreeNode* reverseOddLevels(TreeNode* root) {
        vector<int> temp;
        queue<TreeNode*> q;
        q.push(root);
        bool isOddLevel=false;
        while(q.size()){
            int size=q.size();
            if(isOddLevel){
                for(int i=0;i<size;i++){
                    auto node=q.front();
                    q.pop();
                    node->val=temp[size-1-i];
                    if(node->left){
                        q.push(node->left);
                    }
                    if(node->right){
                        q.push(node->right);
                    }
                }
                temp.clear();
                isOddLevel=false;
            }else{
                for(int i=0;i<size;i++){
                    auto node=q.front();
                    q.pop();
                    
                    if(node->left){
                        q.push(node->left);
                        temp.push_back(node->left->val);
                    }
                    if(node->right){
                        q.push(node->right);
                        temp.push_back(node->right->val);
                    }
                }
                isOddLevel=true;
            }
        }
        return root;
    }
};
