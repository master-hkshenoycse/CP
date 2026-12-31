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
ll rec(vector<ll> &a,ll bit,ll k){
    if(bit<0)
        return 0;
    
    vector<ll> a0,a1;

    for(auto e:a){
        if(e & (1ll<<bit))
            a1.pb(e);
        else
            a0.pb(e);
    }



    ll ans=1e19;

    if(a1.size()>=k)
        ans=min(ans,rec(a1,bit-1,k));
    
    if(a0.size()>=k)
        ans=min(ans,rec(a0,bit-1,k));
    
    if(a1.size()<k && a0.size()<k)
        ans=min(ans,(1ll<<bit)+rec(a,bit-1,k));

    return ans;
}
void solve(ll tc){
    ll n,k;
    cin>>n>>k;

    vector<ll> a(n);

    for(ll i=0;i<n;i++)
        cin>>a[i];

    
    cout<<rec(a,19,k)<<endl;

    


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