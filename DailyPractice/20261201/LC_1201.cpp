#define ll long long
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    ll gcd(ll a,ll b){
        if(b==0) return a;
        return gcd(b,a%b);
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll lo=1,hi=2e9,ret=2e9;

        ll lc_ab=(a*1ll*b)/gcd(a,b);
        ll lc_bc=(b*1ll*c)/gcd(b,c);
        ll lc_ac=(a*1ll*c)/gcd(a,c);
        ll lc_abc=(lc_ab*1ll*c)/gcd(lc_ab,c);

        while(hi>=lo){
            ll mid=(hi+lo)/2ll;

            ll ls_eq_cnt=0;
            ls_eq_cnt+=(mid/a+mid/b+mid/c);
            ls_eq_cnt-=(mid/lc_ab+mid/lc_bc+mid/lc_ac);
            ls_eq_cnt+=(mid/lc_abc);


            if(ls_eq_cnt>=n){
                ret=min(ret,mid);
                hi=mid-1;
            }else{
                lo=mid+1;
            }
        }

        return ret;
    }
};