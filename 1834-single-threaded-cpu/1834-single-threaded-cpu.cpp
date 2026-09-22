class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& t) {
        int n = t.size(), i = 0;
        vector<int> id(n);
        iota(id.begin(), id.end(), 0);

        sort(id.begin(), id.end(), [&](int a, int b) {
            return t[a][0] < t[b][0];
        });

        priority_queue<pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>> pq;

        vector<int> ans;
        long long time = 0;

        while(i < n || !pq.empty()) {
            if(pq.empty()) time = max(time, (long long)t[id[i]][0]);

            while(i < n && t[id[i]][0] <= time)
                pq.push({t[id[i]][1], id[i++ ]});

            auto [p, x] = pq.top();
            pq.pop();

            time += p;
            ans.push_back(x);
        }

        return ans;
    }
};