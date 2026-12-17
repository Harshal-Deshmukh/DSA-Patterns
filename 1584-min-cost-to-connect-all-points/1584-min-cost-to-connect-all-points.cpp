class Solution {
public:
    typedef pair<int,int> P;

    int prims(vector<vector<P>> &adj){
            int sum=0;
            int n=adj.size();
            //min heap
            priority_queue<pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>> pq;

            vector<int> vis(n,0);
            pq.push({0,0});

            while(!pq.empty()){
                P p=pq.top();
                pq.pop();

                int w=p.first;
                int node=p.second;

                if(vis[node]==1) continue;
                vis[node]=1;
                sum+=w;

                for(int j=0;j<adj[node].size();j++){
                    int neigh = adj[node][j].first;
                    int wt    = adj[node][j].second;

                    if(vis[neigh]==0) pq.push({wt,neigh});
                }

            }
            return sum;
        }

    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        vector<vector<P>> adj(n);

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){     //i+1 bcoz ek baar gye like i to j kia then usr wqt j to i bi kia then next time hume na krna pde
                int x1=points[i][0];
                int y1=points[i][1];
                int x2=points[j][0];
                int y2=points[j][1];

                int d=abs(x1-x2) + abs(y1-y2);

                adj[i].push_back({j,d});
                adj[j].push_back({i,d});
            }
        }

        
        return prims(adj);

    }
};