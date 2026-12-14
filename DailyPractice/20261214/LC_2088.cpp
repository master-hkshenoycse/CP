#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int ans=0,n=grid.size(),m=grid[0].size();

        vector<vector<int> > csum(n,vector<int> (m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                csum[i][j]=grid[i][j];
                if(j-1>=0)
                    csum[i][j]+=csum[i][j-1];
            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    int len=1;
                    int st=i;
                    ans--;

                    while(st<n && j+len-1<m && j-len+1>=0){
                        int cnt=csum[st][j+len-1];

                        if(j-len>=0)
                            cnt-=csum[st][j-len];

                        if(cnt== 2*len-1)
                            ans++;
                        else
                            break;

                        st++;
                        len++;
                    }
                }
            }
        }

        for(int i=n-1;i>=0;i--){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    int len=1;
                    int st=i;
                    ans--;

                    while(st>=0 && j+len-1<m && j-len+1>=0){
                        int cnt=csum[st][j+len-1];

                        if(j-len>=0)
                            cnt-=csum[st][j-len];

                        if(cnt == 2*len-1)
                            ans++;
                        else
                            break;

                        st--;
                        len++;
                    }
                }
            }
        }

        return ans;
    }
};