class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size(), cols = land[0].size();
        vector<vector<bool>>vis(rows, vector<bool>(cols, false));
        vector<vector<int>>res;
        int dx[] = {0, 0, -1, 1};
        int dy[] = {-1, 1, 0, 0};
        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                if(land[i][j] && !vis[i][j])
                {
                    vector<int>v;
                    v.push_back(i);
                    v.push_back(j);
                    int m = i, n = j;
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    vis[i][j] = true;
                    while(!q.empty())
                    {
                        auto front = q.front();
                        q.pop();
                        int r = front.first;
                        int c = front.second;
                        for(int k = 0; k < 4; k++)
                        {
                            int nr = r + dx[k];
                            int nc = c + dy[k];
                            if(nr >= 0 && nr < rows && nc >= 0 && nc < cols && land[nr][nc] && !vis[nr][nc])
                            {
                                m = max(m, nr);
                                n = max(n, nc);
                                q.push({nr, nc});
                                vis[nr][nc] = true;
                            }
                        }
                    }
                    v.push_back(m);
                    v.push_back(n);
                    res.push_back(v);
                }
            }
        }
        return res;
    }
};