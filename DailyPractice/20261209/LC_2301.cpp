#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        map<char,set<char> > help;
        
        for(auto m:mappings){
            help[m[0]].insert(m[1]);
        }
        
        int n=s.size(),m=sub.size();
        for(int i=0;i+m-1<n;i++){
            int f=1;
            for(int j=0;j<m;j++){
                if(s[i+j]==sub[j])continue;
                if(help[sub[j]].find(s[i+j])==help[sub[j]].end()){
                    f=0;
                    break;
                }
            }
            
            if(f)return 1;
        }
        return 0;
    }
};