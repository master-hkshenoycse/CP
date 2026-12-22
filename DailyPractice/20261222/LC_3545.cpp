#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int dis=0;
        for(auto ch:s)
            freq[ch-'a']++;

        for(int i=0;i<26;i++){
            if(freq[i])
                dis++;
        }

        int ans=0;
        sort(freq.begin(),freq.end());
        for(int i=0;i<25;i++){
            if(dis>k && freq[i]>0){
                ans=ans+freq[i];
                dis--;
            }
        }

        return ans;

    }
};