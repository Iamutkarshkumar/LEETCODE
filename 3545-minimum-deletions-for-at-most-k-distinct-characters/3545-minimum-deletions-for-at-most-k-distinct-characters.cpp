class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(auto ele:s) freq[ele-'a']++;

        vector<int> v;
        for(auto ele:freq){
            if(ele>0) v.push_back(ele);
        }

        sort(begin(v),end(v));

        int n=v.size();
        int ans=0;

        for(int i=0;i<n-k;i++){
            ans+=v[i];
        }

        return ans;
    }
};