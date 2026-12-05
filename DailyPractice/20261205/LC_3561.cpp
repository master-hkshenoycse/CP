#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool is_consec(char a,char b){
        int diff = (b-a+26)%26;
        return (diff == 1) || (diff ==25);
    }
    string resultingString(string s) {
        string ret;

        for(auto ch:s){
            if(ret.size()>0 && is_consec(ret.back(),ch)){
                ret.pop_back();
            }else{
                ret.push_back(ch);
            }
        }

        return ret;
    }
};