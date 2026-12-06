#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& locked, int k) {
        int n=nums.size();

        int rep=n,swaps=0,lock=0;

        while(rep--){
            int f=1;
            for(int i=0;i+1<n;i++){
                if(nums[i]>nums[i+1]){
                    f=0;
                    if(locked[i]==1)
                        locked[i]=0,lock++;
                    
                    if(locked[i+1]==1)
                        locked[i+1]=0,lock++;
                    
                    swap(nums[i],nums[i+1]);
                    swaps++;
                }
            }

            if(f)
                break;
        }


        if(lock>k)
            return -1;
        
        return swaps+lock;

        

    }
};