#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void dfs(int v,vector<vector<int> >&adj,vector<int> &sub_, vector<int> &op, vector<int> &score){
        int tot=0,min_sub=INT_MAX;

        for(auto to:adj[v]){
            dfs(to,adj,sub_,op,score);
            tot+=sub_[to];
            min_sub=min(min_sub,sub_[to]);
        }

        sub_[v]=tot;
        if(adj[v].size()>0){
            if(op[v]==1)sub_[v]-=min_sub;
            else sub_[v]-=min(0,min_sub);
        }
        sub_[v]+=score[v];
    }
    int maxScore(vector<int>& parent, vector<int>& op, vector<int>& score) {
        int n=parent.size();
        vector<vector<int> > adj(n);  
        vector<int> sub_(n,0);
        for(int i=1;i<n;i++)
            adj[parent[i]].push_back(i);

        dfs(0,adj,sub_,op,score);
        return sub_[0];
    }
};