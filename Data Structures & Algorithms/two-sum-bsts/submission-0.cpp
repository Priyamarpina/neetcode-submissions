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
      bool isPreset(TreeNode* root,unordered_set<int> &avalValues){
        if(!root){
            return false;
        }
        if(avalValues.find(root->val)!=avalValues.end()){
            return true;
        }
        return isPreset(root->left,avalValues) | isPreset(root->right,avalValues);
    }
    void findNeededNode(unordered_set<int> &avalValues,TreeNode* root, int &target){
        if(!root){
            return;
        }
        avalValues.insert(target-root->val);
        findNeededNode(avalValues,root->left,target);
        findNeededNode(avalValues,root->right,target);
    }
  
    bool twoSumBSTs(TreeNode* root1, TreeNode* root2, int target) {
        unordered_set<int> avalValues;
        findNeededNode(avalValues,root1,target);

        return isPreset(root2,avalValues);
    }
};
