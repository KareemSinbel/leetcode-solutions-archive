// Last updated: 1/1/2027, 2:01:58 AM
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

    bool answer = true;

    int maxDepth(TreeNode* root) 
    {
        if(root == NULL)
            return -1;

        int left = maxDepth(root->left);
        int right = maxDepth(root->right);

        if(abs(left - right) > 1)
            answer = false;

        return 1 + max(left, right);
    }

    bool isBalanced(TreeNode* root) 
    {
        if(root == NULL)
            return true;
        
        maxDepth(root);

        return answer;
    }
};