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
    bool check(TreeNode* root, TreeNode* subRoot){
        if(!root && subRoot || root && !subRoot) return false;
        if(!root && !subRoot) return true;
        if(root->val!=subRoot->val) return false;
        return check(root->left, subRoot->left) && check(root->right, subRoot->right);
    }
    void travel(TreeNode* root, TreeNode* subRoot){
        if(!root) return;
        if(root->val==subRoot->val){
            if(check(root, subRoot))
                ans=true;
        }
        travel(root->left, subRoot);
        travel(root->right, subRoot);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        ans=false;
        travel(root, subRoot);
        return ans;
    }
};
