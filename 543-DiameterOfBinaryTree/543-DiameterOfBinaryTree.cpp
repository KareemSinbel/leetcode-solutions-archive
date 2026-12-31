// Last updated: 1/1/2027, 1:59:05 AM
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

    int Height(TreeNode* root,int& answer)
    {
        if(!root)
            return 0;

        int left = Height(root->left,answer);
        int right = Height(root->right,answer);

        answer = max(answer, left + right);

        return 1 + max(left,right);
    }

    int diameterOfBinaryTree(TreeNode* root) 
    {
        int ans = 0;
        int total = Height(root, ans);

        return ans;
    }
};