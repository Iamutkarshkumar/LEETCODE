
class Solution {
public:
    using ll=long long;

    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        ll left=0,right=0;

        for(int x:nums) right+=x;

        ll ans=0,mindiff=LLONG_MAX;

        for(int i=0;i<n;i++){
            left+=nums[i];
            right-=nums[i];

            ll l=left/(i+1);
            ll r=(i==n-1)?0:right/(n-i-1);

            ll diff=abs(l-r);

            if(diff<mindiff){
                mindiff=diff;
                ans=i;
            }
        }
        return ans;
    }
};
