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
    int ans;
    
    int travel(TreeNode* root, int dis){
        if(!root) return 0;

        int l=1+travel(root->left, dis+1);
        int r=1+travel(root->right, dis+1);

        ans=max({ans, l+r-1, max(l,r)+dis});

        return max(l,r);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        ans=0;
        ans=max(ans,travel(root,0));
        return ans-1;
    }
};
