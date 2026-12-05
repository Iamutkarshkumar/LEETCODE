class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n=s.length();
        cout<<'z'-'a';
        for(int i=0;i<n;i++){
            if(i==0 or st.empty() or abs(s[i]-st.top())%24!=1) st.push(s[i]);
            else if(st.size()!=0 and abs(s[i]-st.top())%24==1) st.pop(); 
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(begin(ans),end(ans));
        return ans;
    }
};