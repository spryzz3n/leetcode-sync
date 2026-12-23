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
    void dup(TreeNode* node,vector<int>& res)
    {
    if(!node)
        return;
    dup(node->left,res);
    dup(node->right,res);
    res.push_back(node->val);
    }
    vector<int> postorderTraversal(TreeNode* node) {
    vector<int> res;
    dup(node,res);
    return res;
    }
};