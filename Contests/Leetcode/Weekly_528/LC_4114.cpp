#include<bits/stdc++.h>
using namespace std;
#define ll long long
class Solution {
public:
    long long countConsistent(vector<int>& nums) {
        ll ans=0,n=nums.size();

        vector<ll> unset_right(32,n),sm_left(n,-1),sm_right(n,n);
        vector<vector<ll> > unset_left(n,vector<ll> (32,-1));
        stack<ll> st;

        for(ll i=0;i<n;i++){
            for(ll j=0;j<=20;j++){
                if(nums[i] & (1ll<<j)){
                    if(i-1>=0)
                        unset_left[i][j]=unset_left[i-1][j];
                }else{
                    unset_left[i][j]=i;
                }
            }

            while(st.size()>0 && nums[st.top()]>=nums[i])
                st.pop();

            if(st.size()>0)
                sm_left[i]=st.top();
            
            st.push(i);
        }

        while(st.size()>0)
            st.pop();
        
        for(ll i=n-1;i>=0;i--){
            

            while(st.size()>0 && nums[st.top()]>nums[i])
                st.pop();
    
            if(st.size()>0)
                sm_right[i]=st.top();

            st.push(i);
        }

        for(ll i=n-1;i>=0;i--){

            for(ll j=0;j<=20;j++){
                if(nums[i] & (1ll<<j)){
                    
                }else{
                    unset_right[j]=i;
                }
            }

            ll l=sm_left[i]+1;
            ll r=sm_right[i]-1;

            for(ll j=0;j<=20;j++){
                if(nums[i] & (1ll<<j)){
                    l=max(l,unset_left[i][j]+1);
                    r=min(r,unset_right[j]-1);
                }
            }

            ans=ans+(i-l+1)*(r-i+1);
        }

        return ans;

    }
};