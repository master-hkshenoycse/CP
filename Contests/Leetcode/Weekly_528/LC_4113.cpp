#include<bits/stdc++.h>
using namespace std;
#define ll long long
class Solution {
public:
    ll solve(ll ind,ll ch,vector<vector<ll> >&vis,vector<vector<ll> >&dp,vector<int> &nums){
        if(ind==nums.size())
            return 0;
        
        if(vis[ind][ch])
            return dp[ind][ch];
        
        vis[ind][ch]=1;
        ll ret;

        if(ch==0){
            ret=-1e18;
            ll s=nums[ind];
            if(s%3){
                ret=max(ret, s+solve(ind+1,ch,vis,dp,nums));
            }else{
                ret=max(ret, s+solve(ind+1,1-ch,vis,dp,nums));
            }

            if(ind+1<nums.size()){
                s+=nums[ind+1];
            
                if(s%3){
                    ret=max(ret, s+solve(ind+2,ch,vis,dp,nums));
                }else{
                    ret=max(ret, s+solve(ind+2,1-ch,vis,dp,nums));
                }
            }

        }else{
            ret=1e18;
    
            ll s=nums[ind];
            if(s%3){
                ret=min(ret, solve(ind+1,ch,vis,dp,nums)-s);
            }else{
                ret=min(ret, solve(ind+1,1-ch,vis,dp,nums)-s);
            }

            if(ind+1<nums.size()){
                s+=nums[ind+1];
            
                if(s%3){
                    ret=min(ret, solve(ind+2,ch,vis,dp,nums)-s);
                }else{
                    ret=min(ret, solve(ind+2,1-ch,vis,dp,nums)-s);
                }
            }
        }

        return dp[ind][ch]=ret;
    }
    long long maxDifference(vector<int>& nums) {
        ll n=nums.size();
        vector<vector<ll> >vis(n,vector<ll> (2,0));
        vector<vector<ll> >dp(n,vector<ll> (2));
        return solve(0,0,vis,dp,nums);
    }
};