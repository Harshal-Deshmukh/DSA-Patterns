class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> a(n);
        for(int i=0;i<times.size();i++){
            int s=times[i][0];
            int d=times[i][1];
            int w=times[i][2];
            a[s-1].push_back({d-1,w}); 
            //to create 0 biased graph means array is from 0 to n but graph from 1 to n
        }
        
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

        vector<int> dist(n,INT_MAX);
        dist[k-1]=0;
        pq.push({0,k-1});

        while(!pq.empty()){
            pair<int,int> p=pq.top();
            pq.pop();

            int dis=p.first;
            int node=p.second;
            if(dis>dist[node]) continue;

            for(int j=0;j<a[node].size();j++){
                int neigh=a[node][j].first;
                int wt=a[node][j].second;

                if(dis+wt<dist[neigh]){
                    dist[neigh]=wt+dis;
                    pq.push({wt+dis,neigh});
                }
            }
        }
        int maxi=*max_element(dist.begin(),dist.end());
        if(maxi==INT_MAX) return -1;
        return maxi;
    }
};