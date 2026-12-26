class Solution {
public:

    void dfs(int node,int n,vector<int> &visited,vector<vector<int>>& isConnected){
        visited[node]=1;
        for(int i=0;i<n;i++){
            if(visited[i]==0 && isConnected[node][i]==1) dfs(i,n,visited,isConnected);
        }

    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        
        int n=isConnected.size();
        vector<int> visited(n,0);
        int city=0;

        for (int i=0;i<n;i++){
            if(visited[i]==0){
                city++;
                dfs(i,n,visited,isConnected);
            }
        }
        return city;
    }
};