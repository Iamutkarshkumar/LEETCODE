class Solution {
public:
    using ll=long long;
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<ll> l(n,0),r(n,0);
        l[0]=nums[0],r[n-1]=nums[n-1];
        for(int i=1;i<n;i++) l[i]=l[i-1]+nums[i];
        for(int i=n-2;i>=0;i--) r[i]=r[i+1]+nums[i];
        ll ans=0;
        ll mindiff=LLONG_MAX;
        
        for(int i=0;i<n;i++){
            ll left=l[i]/(i+1);
            ll right=(i==n-1)?0:r[i+1]/(n-i-1);

            ll diff=abs(left-right);

            if(diff<mindiff){
                mindiff=diff;
                ans=i;
            }
        }
        return ans;
    }
};