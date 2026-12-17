class Solution {
public:

    int find(int i, vector<int> &parent){
        if(i==parent[i]) return i;
        return parent[i]=find(parent[i],parent);
    }

    void Union(int x, int y, vector<int> &parent, vector<int> &rank){
        int x_parent = find(x,parent);
        int y_parent = find(y,parent);

        if(x_parent==y_parent) return;

        if(rank[x_parent]>rank[y_parent]) parent[y_parent]=x_parent;
        else if(rank[x_parent]>rank[y_parent]) parent[x_parent]=y_parent;
        else{
            parent[x_parent]=y_parent;
            rank[y_parent]++;
        }
    }

    bool equationsPossible(vector<string>& equations) {
        int V=equations.size();
        vector<int> parent(26);
        vector<int> rank(26,0);
        for(int i=0;i<26;i++){
            parent[i]=i;
        }

        for(int i=0;i<V;i++){
            if(equations[i][1]=='='){//a==b
                Union(equations[i][0]-'a',equations[i][3]-'a',parent,rank);
            }
        }

        for(int i=0;i<V;i++){
            if(equations[i][1]=='!'){//a!=b
                char first=equations[i][0];
                char second=equations[i][3];

                int x_parent=find(first-'a',parent);
                int y_parent=find(second-'a',parent);

                if(x_parent==y_parent) return false;
            }
        }
        return true;
    }
};