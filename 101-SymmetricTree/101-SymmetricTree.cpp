// Last updated: 1/1/2027, 2:02:05 AM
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

    bool inOrder(TreeNode* root, TreeNode* root2)
    {
        if(root == NULL && root2 == NULL)
            return true;

        if(root == NULL || root2 == NULL)
            return false;

        return (root->val == root2->val) && inOrder(root->left, root2->right) && inOrder(root->right, root2->left);
    }


    bool isSymmetric(TreeNode* root) 
    {
        if(root == NULL)
            return true;
        
        
        return inOrder(root->left, root->right);
    }
};