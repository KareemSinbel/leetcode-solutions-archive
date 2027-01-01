// Last updated: 1/1/2027, 2:00:22 AM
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
    void path(TreeNode* root, vector<string>& ans, string temp)
    {
        if(root == NULL)
            return;

        temp += to_string(root->val) + "->";

        if(root->left == NULL && root->right == NULL)
        {
            temp = temp.substr(0, temp.size()-2);
            ans.push_back(temp);
        }

        path(root->left, ans, temp);
        path(root->right, ans, temp);
    }

    vector<string> binaryTreePaths(TreeNode* root)
    {
        vector<string> ans;
        string temp;

        if(!root)
            return ans;

        if(root->left == NULL && root->right == NULL)
        {
            temp = to_string(root->val);
            ans.push_back(temp);
            return ans;
        }

        temp = to_string(root->val) + "->";

        path(root->left, ans, temp);
        path(root->right, ans, temp);

        return ans;
    }
};