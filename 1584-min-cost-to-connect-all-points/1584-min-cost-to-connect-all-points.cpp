class Solution {
public:

    int find(int i,vector<int> &parent){
        if(i==parent[i]) return i;
        return parent[i]=find(parent[i],parent);
    }

    void Union(int x,int y,vector<int> &parent,vector<int> &rank){
        int x_parent=find(x,parent);
        int y_parent=find(y,parent);
        if(x_parent==y_parent) return;

        if(rank[x_parent]>rank[y_parent]) parent[y_parent] = x_parent;
        else if(rank[x_parent]<rank[y_parent]) parent[x_parent] = y_parent;
        else{
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    int Kruskal(vector<vector<int>> & vec, int V){
        int sum=0;

        vector<int> parent(V);
        vector<int> rank(V,0);

        for(int i=0;i<V;i++){
            parent[i]=i;
        }

        for(auto &temp :vec){
            int u=temp[0];
            int v=temp[1];
            int wt=temp[2];

            if(find(u,parent) != find(v,parent)){
                Union(u,v,parent, rank);
                sum+=wt;
            }
        }
        return sum;
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<vector<int>> vec;
        int V=points.size();

        for(int i=0;i<V;i++){
            for(int j=0;j<i+1;j++){
                int x1 = points[i][0];
                int y1 = points[i][1];
                int x2 = points[j][0];
                int y2 = points[j][1];

                int d = abs(x1-x2) + abs(y1-y2);
                vec.push_back({i,j,d});
            }
        }
        auto comparator = [&](vector<int> &a,vector<int> &b){
            return a[2]<b[2];
        };
        sort(vec.begin(),vec.end(),comparator);
        return Kruskal(vec, V);
    }
};