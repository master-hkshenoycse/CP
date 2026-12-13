#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    char get_shift(char ch,int y){
        return char('a'+(ch-'a'+y));
    }
    string replaceDigits(string s) {
        int n=s.size();
        string sol;
        for(int i=0;i<n;i++){
            if(i%2==0)sol+=s[i];
            else sol+=get_shift(s[i-1],s[i]-'0');
        }
        return sol;
    }
};