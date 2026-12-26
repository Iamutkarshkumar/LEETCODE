class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,bool> mp;
        for(auto ele: bulbs){
            if(mp.count(ele)) mp[ele]=!mp[ele];
            else mp[ele]=true;
        }
        vector<int> ans;
        for(auto ele: mp){
            if(ele.second) ans.push_back(ele.first);
        }
        return ans;
    }
};