#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> adj[100005];
    vector<int> comps[100005];
    int vis[100005];
    
    void dfs(int v,int c){
        vis[v]=c;
        comps[c].push_back(v);
        
        for(auto to:adj[v]){
            if(vis[to])continue;
            dfs(to,c);
        }
    }
    
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        for(auto p:pairs){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        
        int c=0;
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                c++;
                dfs(i,c);
            }
        }
        
        for(int i=1;i<=c;i++){
            sort(comps[i].begin(),comps[i].end());
            vector<int> cnt(26,0);
            
            for(auto ind:comps[i]){
                cnt[s[ind]-'a']++;
            }
            
            for(auto ind:comps[i]){
                
                for(int j=0;j<26;j++){
                    if(cnt[j]>0){
                        s[ind]=char('a'+j);
                        cnt[j]--;
                        break;
                    }
                }
            }
            
        }
        
        return s;
        
        
    }
};