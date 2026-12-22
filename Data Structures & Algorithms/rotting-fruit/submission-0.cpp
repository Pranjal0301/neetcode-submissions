class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int, int>> q;
        
        int time = 0;
        int fresh = 0;

        for(int i = 0; i <m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                }
                else if(grid[i][j] == 1){
                    fresh++;
                }
            }
        }

        if(fresh == 0) return 0;

        vector<vector<int>> dirs = {{1,0}, {-1,0}, {0,1}, {0,-1}};

        while(!q.empty() && fresh){
            int sz = q.size();
            time++;

            for(int i = 0; i < sz; i++){
                auto [row, col] = q.front();
            q.pop();
            
            for (auto it : dirs) {
    int nr = row + it[0];
    int nc = col + it[1];

    if (nr >= 0 && nc >= 0 && nr < m && nc < n && grid[nr][nc] == 1) {
        fresh--;
        grid[nr][nc] = 2;
        q.push({nr, nc});
    }
}

            }
            
        }

        return fresh == 0 ? time : -1; 
    }
};