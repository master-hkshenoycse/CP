class Solution {
public:
    void topSort(vector<vector<int> >&adj,vector<int> &in_deg,vector<int> &vis){
        queue<int> q;
        int n=in_deg.size();
        for(int i=0;i<n;i++){
            if(in_deg[i]==0){
                q.push(i);
            }
        }

        while(q.size()>0){
            int v=q.front();
            q.pop();
            vis.push_back(v);

            for(auto to:adj[v]){
                in_deg[to]--;
                if(in_deg[to]==0){
                    q.push(to);
                }
            }
        }
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
         
        int grp_id=m;

        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=grp_id++;
            }
        }

        
        vector<vector<int> > item_graph(n);
        vector<int> item_indegree(n,0);

        vector<vector<int> > group_graph(grp_id);
        vector<int> group_indegree(grp_id,0);

        for(int i=0;i<n;i++){
            for(auto item:beforeItems[i]){

                item_graph[item].push_back(i);
                item_indegree[i]++;

                if(group[item] != group[i]){
                group_graph[group[item]].push_back(group[i]);
                group_indegree[group[i]]++;
                }
            }
        }

        vector<int> grp_order,item_order;
        topSort(item_graph,item_indegree,item_order);
        topSort(group_graph,group_indegree,grp_order);

        //cout<<grp_order.size()<<" "<<item_order.size()<<endl;

        if(grp_order.size() != grp_id or item_order.size() != n){
            return {};
        }

        map<int,vector<int> >ord_in_group;
        for(int i=0;i<n;i++){
            ord_in_group[group[item_order[i]]].push_back(item_order[i]);
        }

        vector<int> sol;

        for(int i=0;i<grp_id;i++){
            int g=grp_order[i];
            for(auto it:ord_in_group[g]){
                sol.push_back(it);
            }

        }

        return sol;
    }
};