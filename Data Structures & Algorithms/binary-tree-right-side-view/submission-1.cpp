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
    map<int,int>mp;
    void travel(TreeNode* root, int h){
        if(!root) return;

        mp[h]=root->val;
        travel(root->left, h+1);
        travel(root->right, h+1);
    }
    vector<int> rightSideView(TreeNode* root) {
        mp.clear();
        travel(root, 0);
        vector<int>ans;

        for(auto &it:mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
