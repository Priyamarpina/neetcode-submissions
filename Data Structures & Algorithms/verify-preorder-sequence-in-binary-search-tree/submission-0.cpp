class Solution {
public:
    bool helper(vector<int>& preorder, int &i,int minValue,int maxValue){
        if(i==preorder.size()){
            return true;
        }
        int root=preorder[i];
        if(root<=minValue || root>=maxValue){
            return false;
        }
        i++;
        bool left=helper(preorder,i,minValue,root);
        bool right=helper(preorder,i,root,maxValue);
        return left|right;
    }
    bool verifyPreorder(vector<int>& preorder) {
        int i=0;
        return helper(preorder,i,INT_MIN,INT_MAX);
    }
};
