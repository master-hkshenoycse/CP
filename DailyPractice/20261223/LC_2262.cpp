#include <bits/stdc++.h>
using namespace std;
#define ll long long
class Solution {
public:
    long long appealSum(string s) {
        ll n=s.size();
        
        vector<ll> adj[26];
        for(int i=0;i<n;i++){
            adj[s[i]-'a'].push_back(i);
        }
        ll ans=0;
        
        for(int i=0;i<26;i++){
            if(adj[i].size()>0){
                ll contri=(n*n+n)/2ll;
                ll sz=adj[i].size();
                
                for(int j=0;j<sz;j++){
                    if(j==0){
                        ll len=adj[i][j];
                        contri-=(len*len+len)/2ll;
                    }
                    
                    if(j==sz-1){
                       ll len=n-adj[i][j]-1;
                       contri-=(len*len+len)/2ll;                        
                    }
                    
                    if(j>0){
                        ll len=adj[i][j]-adj[i][j-1]-1;
                        contri-=(len*len+len)/2ll;
                    }
                }
                ans=ans+contri;
        }
    }
        
        return ans;
        
    }
        
        
};