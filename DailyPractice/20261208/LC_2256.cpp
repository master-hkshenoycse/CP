#include <bits/stdc++.h>
using namespace std;
#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        ll ans,n=nums.size();
        vector<ll> csum(n+1,0);
        
        for(ll i=1;i<=n;i++){
            csum[i]=csum[i-1]+(nums[i-1])*1ll;
        }
        
        ans=1e14;
        ll sol;

        
        for(ll i=1;i<=n-1;i++){

            //cout<<i<<" "<<abs(csum[i]/i-(csum[n]-csum[i])/(n-i) )<<endl;
            if(ans>abs(csum[i]/i-(csum[n]-csum[i])/(n-i) )){
                sol=i-1;
                ans=abs(csum[i]/i-(csum[n]-csum[i])/(n-i) );
            }
        }
        
        if(ans>(csum[n]/n)){
            sol=n-1;
        }
        
        return sol;
        
        
        
    }
};