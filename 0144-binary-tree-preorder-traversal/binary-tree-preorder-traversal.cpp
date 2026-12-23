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
    res.push_back(node->val);
    dup(node->left,res);
    dup(node->right,res);
    }
    vector<int> preorderTraversal(TreeNode* node) {
    vector<int> res;
    dup(node,res);
    return res;
    }
};