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

void solve(ll tc){
    ll n,x;
    cin>>n>>x;

    vector<ll> a(n+1);
    for(ll i=1;i<=n;i++)
        cin>>a[i];

    ll ls=2e18;

    string sol;
    for(ll i=n;i>=1;i--){

        ll mx=a[i]*x,sc_mx=a[i]+x;
        char op_max='*',op_sc_max='+';

        if(a[i]*x < a[i]+x){
            mx=a[i]+x;
            sc_mx=a[i]*x;
            op_max = '+';
            op_sc_max = '*';
        }

        if(mx<=ls){
            sol+=op_max;
            ls=mx;
        }else if(sc_mx<=ls){
            ls=sc_mx;
            sol+=op_sc_max;
        }else if(a[i]<=ls){
            ls=a[i];
            sol+='-';
        }else{
            cout<<-1<<endl;
            return;
        }
    }

    reverse(all(sol));
    cout<<sol<<endl;
    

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