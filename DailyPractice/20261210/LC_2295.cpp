#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int> pos;
        int n=nums.size();
        
        for(int i=0;i<n;i++){
            pos[nums[i]]=i;    
        }
        
        for(auto o:operations){
            int x=o[0];
            int y=o[1];
            
            int p=pos[x];
            
            nums[p]=y;
            pos.erase(x);
            pos[y]=p;
        }
        
        return nums;
    }
};