#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf = 1e18;
class Solution {
public:
    int get_parity(ll n){
        return __builtin_popcount(n) &1;
    }
    array<ll,2> dfs(ll v,ll p, vector<vector<pair<int,int> > >&adj,vector<int> &values,ll &ans){
        ll b=get_parity(values[v]);
        array<ll,2> f  = {inf,inf};

        f[b]=0;

        for(auto [nx,c]:adj[v]){
            if(nx == p)
                continue;
            auto g = dfs(nx,v,adj,values,ans);
            ans=min({ans,f[0]+g[0]+c,f[1]+g[1]+c});
            f[b]=min(f[b],g[0]+c);
            f[b^1]=min(f[b^1],g[1]+c);
        }

        return f;

    }
    int minActivationCost(vector<vector<int>>& edges, vector<int>& values) {
        int n=values.size();
        vector<vector<pair<int,int> > > adj(n);
        for(auto e:edges){
            adj[e[0]].push_back({e[1],e[2]});
            adj[e[1]].push_back({e[0],e[2]});
        } 
        ll ans=inf;
        dfs(0,-1,adj,values,ans);

        if(ans==inf)
            ans=-1;

        return ans;
    }
};