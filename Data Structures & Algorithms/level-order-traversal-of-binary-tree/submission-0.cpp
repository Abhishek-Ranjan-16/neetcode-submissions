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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        queue<pair<TreeNode*,int>>q;
        if(!root) return {};
        q.push({root, 1});

        while(!q.empty()){
            auto it=q.front();
            q.pop();

            auto node=it.first;
            int h=it.second;
            int val=node->val;

            if(ans.size()<h) ans.push_back({});
            ans[ans.size()-1].push_back(val);

            if(node->left) q.push({node->left, h+1});
            if(node->right) q.push({node->right, h+1});
        }
        return ans;
    }
};
