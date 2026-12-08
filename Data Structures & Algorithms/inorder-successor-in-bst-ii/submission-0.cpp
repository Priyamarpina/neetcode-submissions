/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* parent;
};
*/

class Solution {
public:
    Node* inorderSuccessor(Node* node) {
        Node* ans=nullptr;
        //int ansValue=INT_MAX;
        queue<Node*> q;
        q.push(node);
        unordered_set<Node*> vis;
        while(q.size()){
            auto curr=q.front();
            q.pop();
            if(curr->val>node->val &&(ans==nullptr || ans->val>curr->val)){
                ans=curr;
            }
            if(curr->right && !vis.count(curr->right)){
                vis.insert(curr->right);
                q.push(curr->right);
            }
            if(curr->left && !vis.count(curr->left)){
                vis.insert(curr->left);
                q.push(curr->left);
            }
            if(curr->parent && !vis.count(curr->parent)){
                vis.insert(curr->parent);
                q.push(curr->parent);
            }
        }
        return ans;
    }

};
