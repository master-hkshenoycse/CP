#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumBuckets(string street) {
        int n=street.size();
        vector<int> vis(n,0);
        int ans=0;
        for(int i=0;i<n;i++){
            if(street[i]=='.'){
                if(i-1>=0 and i+1<n and street[i-1]=='H' and street[i+1]=='H' and vis[i-1]==0 and vis[i+1]==0){
                    vis[i-1]=1;
                    vis[i+1]=1;
                    ans++;
                }
            }
        }
        
        for(int i=0;i<n;i++){
            if(street[i]=='.'){
                if(i-1>=0 and vis[i-1]==0 and street[i-1]=='H'){
                    ans++;
                    vis[i-1]=1;
                }
                
                if(i+1<n and vis[i+1]==0 and street[i+1]=='H'){
                    ans++;
                    vis[i+1]=1;
                }
            }
        }
        
        for(int i=0;i<n;i++){
            if(street[i]=='H' and vis[i]==0){
                return -1;
            }
        }
        
        return ans;
    }
};