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
    bool ans;
    int travel(TreeNode* node){
        if(!node) return 0;
        int l=1+travel(node->left);
        int r=1+travel(node->right); 
        if(abs(l-r)>1) ans=false;
        return max(l,r);
    }
    bool isBalanced(TreeNode* root) {
        ans=true;
        int len=travel(root);
        return ans;
    }
};
