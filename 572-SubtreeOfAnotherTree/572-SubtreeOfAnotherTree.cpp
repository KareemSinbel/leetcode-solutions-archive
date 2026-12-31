// Last updated: 1/1/2027, 1:58:55 AM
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

    bool Check(TreeNode* root, TreeNode* subRoot)
    {
        if(!root && !subRoot) 
            return true;

        if(!root || !subRoot) 
            return false;

        if(root->val != subRoot->val)
            return false;


        bool left = Check(root->left , subRoot->left);
        bool right = Check(root->right , subRoot->right);

        return left && right;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) 
    {
        if(!root)
            return false;


        if(Check(root, subRoot)) 
            return true;
        else
        {
            return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);
        }
    }
};