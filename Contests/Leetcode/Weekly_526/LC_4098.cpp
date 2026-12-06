#include<bits/stdc++.h>
using namespace std;
#define ll long long
class Solution {
public:
    long long minimumMaxValue(int n, int index, int value) {
        if(value == 1) return -1;
        ll p=value;
        for(ll i=2;i*i<=value;i++){
            if(value%i==0){
                p=i;
                break;
            }
        }

        if(value*1ll - p -2*(index-1)<2)
            return -1;

        if(index==n-1)
            return value;

        return value+p-2+2ll*(n-1-index); 
    }
};