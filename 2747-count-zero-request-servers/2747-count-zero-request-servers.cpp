
class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& q) {
        int m = q.size();
        vector<int> ans(m), cnt(n + 1);
        vector<pair<int,int>> v;
        for (auto &a : logs) v.push_back({a[1], a[0]});
        vector<pair<int,int>> p;
        for (int i = 0; i < m; i++) p.push_back({q[i], i});

        sort(v.begin(), v.end());
        sort(p.begin(), p.end());

        int l = 0, r = 0, active = 0;
        for (auto [t, id] : p) {
            while (r < v.size() && v[r].first <= t) {
                if (!cnt[v[r].second]++) active++;
                r++;
            }
            while (l < r && v[l].first < t - x) {
                if (!--cnt[v[l].second]) active--;
                l++;
            }
            ans[id] = n - active;
        }
        return ans;
    }
};
