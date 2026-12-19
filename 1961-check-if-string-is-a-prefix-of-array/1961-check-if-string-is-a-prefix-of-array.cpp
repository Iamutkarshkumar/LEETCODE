class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int l1=s.length(),l2=words.size();
        string ans;
        for(auto &ele: words){
            ans+=ele;
            if(ans==s) return true;
        }
        return false;
    }
};