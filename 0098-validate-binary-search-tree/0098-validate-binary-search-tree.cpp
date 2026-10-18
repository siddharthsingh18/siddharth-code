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
    bool f(TreeNode* r,long long l, long long h){
        if(!r) return true;
        if(r->val<=l || r->val>=h) return false;
    return f(r->left,l,r->val) && f(r->right,r->val,h);
    }
    bool isValidBST(TreeNode* root) {
        return f(root,LLONG_MIN,LLONG_MAX);
    }
};