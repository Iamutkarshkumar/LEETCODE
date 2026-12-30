class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto ele: arr) mp[ele]++;
        vector<string> help;
        for(auto ele: arr){
            if(mp[ele]==1) help.push_back(ele);
        }
        if(k>help.size()) return "";
        return help[k-1];
    }
};