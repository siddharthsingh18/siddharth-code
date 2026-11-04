class Solution {
public:
    long long minOperations(vector<int>& a, int x, int k) {
        int n = a.size();
        vector<long long> c(n - x + 1);
        multiset<int> l, r;
        long long s = 0, t = 0;

        auto balance = [&]() {
            while (l.size() > (x + 1) / 2) {
                int v = *l.rbegin();
                l.erase(prev(l.end())); s -= v;
                r.insert(v); t += v;
            }
            while (l.size() < (x + 1) / 2) {
                int v = *r.begin();
                r.erase(r.begin()); t -= v;
                l.insert(v); s += v;
            }
        };

        auto add = [&](int v) {
            if (l.empty() || v <= *l.rbegin()) l.insert(v), s += v;
            else r.insert(v), t += v;
        };

        auto del = [&](int v) {
            auto it = l.find(v);
            if (it != l.end()) l.erase(it), s -= v;
            else r.erase(r.find(v)), t -= v;
        };

        for (int i = 0; i < n; i++) {
            add(a[i]);
            if (i >= x) del(a[i - x]);
            if (i >= x - 1) {
                balance();
                long long m = *l.rbegin();
                c[i - x + 1] = m * l.size() - s + t - m * r.size();
            }
        }

        const long long INF = 1e18;
        vector<long long> d(n + 1), e(n + 1, INF);

        for (int j = 1; j <= k; j++) {
            fill(e.begin(), e.end(), INF);
            for (int i = 1; i <= n; i++) {
                e[i] = e[i - 1];
                if (i >= x)
                    e[i] = min(e[i], d[i - x] + c[i - x]);
            }
            d.swap(e);
        }
        return d[n];
    }
};