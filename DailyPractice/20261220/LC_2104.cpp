#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    #define ll long long
    long long subArrayRanges(vector<int>& nums) {
        ll n=nums.size(),ans=0;
        
        for(int i=0;i<n;i++){
            ll ma=-1e10,mi=1e10;
            for(int j=i;j<n;j++){
                ma=max(ma,(ll)nums[j]);
                mi=min(mi,(ll)nums[j]);
                ans=ans+ma-mi;
            }
        }
        
        return ans;
        
        
    }
};