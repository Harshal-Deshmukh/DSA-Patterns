class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int x[4] = {-1,1,0,0};
        int y[4] = {0,0,-1,1};
        int m = grid.size();
        int n = grid[0].size();
        deque<pair<int,int>> dq;
        vector<vector<int>> dist(m,vector<int>(n,INT_MAX));
        dist[0][0] = grid[0][0];
        dq.push_front({0,0});
        while(!dq.empty()){
            auto[r, c] = dq.front();
            dq.pop_front();
            for(int k=0;k<4;k++){
                int row = r+x[k];
                int col = c+y[k];

                if(row<0 || col<0 || row>=m || col>=n) continue;

                if(grid[row][col]+ dist[r][c] < dist[row][col]){
                    dist[row][col] = grid[row][col]+ dist[r][c];

                    if(grid[row][col]==0) dq.push_front({row,col});
                    else dq.push_back({row,col});
                }
            }
        }
        
        return dist[m-1][n-1] < health;;
    }
};