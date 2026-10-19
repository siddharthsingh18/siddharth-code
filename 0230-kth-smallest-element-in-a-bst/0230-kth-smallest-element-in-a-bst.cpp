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
    int kthSmallest(TreeNode* root, int k) {
        priority_queue<int, vector<int>,greater<int>> pq;
         function<void(TreeNode*)> dfs = [&](TreeNode* node) {
            if(!node) return;
            pq.push(node->val);
            dfs(node->left);
            dfs(node->right);
         };
         dfs(root);
         while(k>1){
            pq.pop();
            k--;
         }
         return pq.top();
    }
};