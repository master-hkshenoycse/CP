#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int get_num(int a,int b){
        string b_num = to_string(b);
        int ret=a;
        for(auto ch:b_num)
            ret=ret*10+(ch-'0');
        return ret;
    }
    int minMergedInteger(vector<int>& nums) {
        int n=nums.size(),ret=INT_MAX;

        for(int i=0;i+1<n;i+=2)
            ret=min(ret,get_num(nums[i],nums[i+1]));
        
        return ret;
    }
};