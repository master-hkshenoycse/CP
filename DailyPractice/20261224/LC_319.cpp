class Solution {
public:
    int bulbSwitch(int n) {
        int ans=0,c=1;
        while(c*c<=n){
            ans++;
            c++;
        }

        return ans;
    }
};