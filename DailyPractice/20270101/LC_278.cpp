// The API isBadVersion is defined for you.
// bool isBadVersion(int version);
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstBadVersion(int n) {
        int lo=1;
        int hi=n;
        int ans=n;
        while(hi>=lo){
            int m=lo+(hi-lo)/2;
            
            if(isBadVersion(m)){
                ans=min(ans,m);
                hi=m-1;
            }else{
                lo=m+1;
            }
        }
        return ans;
    }
};