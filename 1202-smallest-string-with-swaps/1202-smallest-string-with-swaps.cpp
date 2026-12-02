
class Solution {
public:
    vector<int> parent,rank;

    int find(int i){
        if(i==parent[i]) return i;
        return parent[i]=find(parent[i]); // path compression
    }

    void Union(int x,int y){
        int xPar=find(x);
        int yPar=find(y);

        if(xPar==yPar) return;

        if(rank[xPar]>rank[yPar]) parent[yPar]=xPar;
        else if(rank[yPar]>rank[xPar]) parent[xPar]=yPar;
        else{
            parent[yPar]=xPar;
            rank[xPar]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();

        parent.resize(n);
        rank.resize(n,0);

        for(int i=0;i<n;i++) parent[i]=i;

        // Step 1: Connect all pairs
        for(auto &p:pairs){
            Union(p[0],p[1]);
        }

        // Step 2: Group indices and characters
        unordered_map<int,vector<int>> mp;

        for(int i=0;i<n;i++){
            mp[find(i)].push_back(i);
        }

        // Step 3: Sort characters in each component
        for(auto &it:mp){
            vector<int> &indices=it.second;
            string temp="";

            for(int idx:indices) temp+=s[idx];

            sort(temp.begin(),temp.end());

            // Step 4: Put sorted characters back
            for(int i=0;i<indices.size();i++){
                s[indices[i]]=temp[i];
            }
        }

        return s;
    }
};
