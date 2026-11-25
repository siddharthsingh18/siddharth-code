class Solution {
public:
    int pre = 0;

    TreeNode* build(vector<int>& preo, vector<int>& posto, int l, int r) {
        if (l > r) return NULL;

        TreeNode* root = new TreeNode(preo[pre++]);
        if (l == r) return root;

        int mid = l;
        while (posto[mid] != preo[pre]) mid++;

        root->left = build(preo, posto, l, mid);
        root->right = build(preo, posto, mid + 1, r - 1);

        return root;
    }

    TreeNode* constructFromPrePost(vector<int>& preo, vector<int>& posto) {
        pre = 0;
        return build(preo, posto, 0, posto.size() - 1);
    }
};