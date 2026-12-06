class Solution {
public:
    vector<vector<int>> validArrangement(auto& A) {
        unordered_map<int, vector<pair<int, int>>> g;
        unordered_map<int, int> in_deg;

        for (int i = 0; i < A.size(); i++) {
            int x = A[i][0], y = A[i][1];
            g[x].emplace_back(y, i);
            in_deg[y]++;
        }

        int start = 0;
        for (auto& [i, to] : g) {
            if (to.size() == in_deg[i] + 1) {
                start = i;
                break;
            }
            
            start = i;
        }

        vector<vector<int>> res;

        auto dfs = [&](this auto&& dfs, int x) -> void {
            while (!g[x].empty()) {
                auto [y, i] = g[x].back();
                g[x].pop_back();
                dfs(y);
                res.push_back(A[i]);
            }
        };

        dfs(start);
        ranges::reverse(res);
        return res;
    }
};