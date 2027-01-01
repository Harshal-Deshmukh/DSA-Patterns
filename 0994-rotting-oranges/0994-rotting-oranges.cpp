class Solution {
public:
    int x[4] = {-1,1,0,0};
    int y[4] = {0,0,-1,1};

    bool valid(int i,int j, int m,int n){
        if(i<0 || j<0 || i>=n || j>=m) return false;
        return true;
    }

    int orangesRotting(vector<vector<int>>& grid) {
        
        int freshOranges = 0;
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2) q.push({i,j});
                else if(grid[i][j]==1) freshOranges++; 
            }
        }

        if(freshOranges==0) return 0;
        int minutes=0;

        while(!q.empty()){
            int t=q.size();
            while(t--){
                pair<int,int> p=q.front();
                q.pop();
                int r=p.first;
                int c=p.second;
                for(int k=0;k<4;k++){
                    int row = r+x[k];
                    int col = c+y[k];

                    if(valid(row,col,n,m) && grid[row][col]==1){
                        q.push({row,col});
                        grid[row][col]=2;
                        freshOranges--;
                    }
                }
            }
            minutes++;
        }
        if(freshOranges==0) return minutes-1;
        return -1;
    }
};