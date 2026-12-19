#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string y;
        for(auto r:words){
            y+=r;
            if(y==s){
                return 1;
            }
        }
        return 0;
    }
};