class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> help(101,false);
        for(auto ele: bulbs){
            help[ele]==0 ? help[ele]=1 : help[ele]=0;
        }
        vector<int> ans;
        for(int i=1;i<=100;i++){
            if(help[i]) ans.push_back(i);
        }
        return ans;
    }
};