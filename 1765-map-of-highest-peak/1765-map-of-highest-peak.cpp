class Solution {
public:
    int x[4] = {-1,1,0,0};
    int y[4] = {0,0,-1,1};

    bool isValid(int row, int col, int m, int n){
        if(row<0 || row>=m || col<0 || col>=n) return false;
        return true;
    }
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        queue<pair<int,int>> q;
        int height=1;
        int m=isWater.size();
        int n=isWater[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(isWater[i][j] == 1){
                    q.push({i,j});
                    isWater[i][j]=0;
                    
                }
                else isWater[i][j]=-1;
            }
        }

        while(!q.empty()){
            int s = q.size();
            while(s--){
                pair<int,int> p=q.front();
                q.pop();
                int r=p.first;
                int c=p.second;
                for(int k=0;k<4;k++){
                    int row = r+x[k];
                    int col = c+y[k];

                    if(isValid(row,col,m,n) && isWater[row][col]==-1){
                        isWater[row][col] = height;
                        q.push({row,col});

                    }
                }
            }
            height++;
        }
        return isWater;
    }
};