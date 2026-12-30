#include<bits/stdc++.h>
#include <iterator>
#include <iostream>
#include <numeric>
#include <math.h>
#define ll long long
#define ull long
#define mpa make_pair
#define pb push_back
#define ff first
#define pii pair<ll,ll>
#define dd long double
#define trace(x) cerr << #x << " : " << x << endl
#define ss second
#define boost ios_base::sync_with_stdio(0)
#define forp(i,a,b) for(ll i=a;i<=b;i++)
#define rep(i,n)    for(ll i=0;i<n;++i)
#define ren(i,n)    for(ll i=n-1;i>=0;i--)
#define forn(i,a,b) for(ll i=a;i>=b;i--)
#define all(c) (c).begin(),(c).end()
#define tr(c,i) for(typeof((c).begin()) i = (c).begin(); i != (c).end();
#define sc(x) scanf("%lld",&x)
#define clr(x,val) memset(x,val,sizeof(x))
#define pr(x) printf("%lld\n",x) 
#define gc getchar
#define pdd pair<dd,dd>
#define prec(x) cout<<fixed<<setprecision(x)
#define fre freopen("rental.in","r",stdin),freopen("rental.out","w",stdout)
#define arr array 
using namespace std;
ll min_or(vector<ll> &a,ll k){
    ll mask = (1ll<<20)-1;

    for(ll b=19;b>=0;b--){
        ll cand = mask ^ (1ll<<b);
        ll cnt=0;
        for(auto x:a){
            if((x & ~cand) == 0)
                cnt++;
        }
        if(cnt>=k)
            mask = cand;
    }
    return mask;
}
void solve(ll tc){
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);

    for(ll i=0;i<n;i++)
        cin>>a[i];
    
    ll ans=1e18;
    ll and_mask=0;

    vector<ll> pool = a;

    for(ll b=19;b>=0;b--){
        ll cand = and_mask | (1ll<<b);
        ll cnt=0;
        vector<ll> new_pool;
        for(auto x:pool){
            if((x & cand) == cand){
                cnt++;
                new_pool.pb(x);
            }
        }
        if(cnt>=k){
            and_mask = cand;
            pool = new_pool;
        }
    }

    ans=min(ans,min_or(pool,k)-and_mask);

    
    cout<<ans<<endl;





}
int main(){
    boost;

    //pre_cum();
    //prec(10);
	//fre;


    ll t=1;
    ll tc=1;
    cin>>t;

	while(t--){
		solve(tc);
        tc++;
    
	}

    return 0;
    
     
}