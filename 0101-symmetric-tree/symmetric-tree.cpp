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
    bool extra(TreeNode* leftt,TreeNode* rightt)
    {
    if(!leftt && !rightt)
        return true;
    if(!leftt || !rightt)
        return false;
    if(leftt->val!=rightt->val)
        return false;
    bool l=extra(leftt->left,rightt->right); 
    bool r=extra(leftt->right,rightt->left);
    return l&&r;  
    }
    bool isSymmetric(TreeNode* node) {
        return extra(node->left,node->right);
    }
};