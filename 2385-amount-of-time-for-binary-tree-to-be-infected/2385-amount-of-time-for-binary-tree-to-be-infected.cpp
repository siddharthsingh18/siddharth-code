class Solution {
public:
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<TreeNode*, TreeNode*> par;
        queue<TreeNode*> q;
        TreeNode* src = nullptr;

        q.push(root);

        while (!q.empty()) {
            auto node = q.front();
            q.pop();

            if (node->val == start) src = node;

            if (node->left) {
                par[node->left] = node;
                q.push(node->left);
            }
            if (node->right) {
                par[node->right] = node;
                q.push(node->right);
            }
        }

        unordered_set<TreeNode*> vis;
        q.push(src);
        vis.insert(src);

        int ans = -1;

        while (!q.empty()) {
            int n = q.size();
            ans++;

            while (n--) {
                auto node = q.front();
                q.pop();

                for (auto next : {node->left, node->right, par[node]}) {
                    if (next && vis.insert(next).second)
                        q.push(next);
                }
            }
        }

        return ans;
    }
};