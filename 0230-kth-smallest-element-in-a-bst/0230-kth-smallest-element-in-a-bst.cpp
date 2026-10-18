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
    void dfs(TreeNode* root, vector<int>& a){
     if  (!root)  return;
    a.push_back(root->val);
    dfs(root->left,a);
    dfs(root->right,a);
    }
    
    
    
        int kthSmallest(TreeNode* root, int k) {
        vector<int> a;
        dfs(root,a);
        sort(a.begin(),a.end());
        return a[k-1];
    }
};