#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int secondHighest(string s) {
        set<int> x;
        for(auto ch:s){
            if(ch-'0'>=0 and ch-'0'<=9)x.insert(ch-'0');
        }
        
        if(x.size()<2)return -1;
        x.erase(--x.end());
        return *(--x.end());
    }
};