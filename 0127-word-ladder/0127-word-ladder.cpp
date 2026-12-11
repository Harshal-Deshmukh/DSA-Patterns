class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string,int> mp;
        for(int i=0;i<wordList.size();i++){
            mp[wordList[i]]=1;
        }
        if(mp.find(beginWord) == mp.end()) mp[beginWord]=1;//beginword list me nhi h
        if(mp.find(endWord) == mp.end()) return 0;// not possible

        queue<pair<string,int>> q;
        q.push({beginWord,1});
        mp.erase(beginWord);

        while(!q.empty()){
            pair<string,int> p=q.front();
            q.pop();
            string s=p.first;
            int val=p.second;
            if(s==endWord) return val;

            for(int i=0;i<s.size();i++){
                char c=s[i];
                for(int j='a';j<='z';j++){
                    if(c==j) continue;//c char h and c hi aya to continue
                    s[i]=j;
                    if(mp.find(s) != mp.end()){
                        q.push({s,val+1});
                        mp.erase(s);
                    } 
                    s[i]=c; //s firse og bnaya
                }
            }
        }
        return 0;

    }
};