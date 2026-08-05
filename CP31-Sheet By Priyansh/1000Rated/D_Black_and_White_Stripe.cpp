#include <bits/stdc++.h>

using namespace std;

// #defines
#define PI (3.141592653589)
#define M 1000000007
#define pb push_back
#define f first
#define s second
#define rep(i,j) for(int i = 0; i<j; i++)
#define rrep(i,j) for(int i = j; i>=0; i--)
#define all(x) x.begin(), x.end()
#define out(x) cout << x << endl;
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define pm1 cout<<"-1"<<endl

//Typedef
typedef long long ll;
typedef pair<int, int> pi;
typedef pair<ll, ll> pl;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pi> vpi;
typedef vector<pl> vpl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef map<int,int> mii;

// -------------------------------------------          Write your solution         -------------------------------------------------------------------------------//




void solve(){
    ll n,k;cin>>n>>k;
    string s;cin>>s;

    vector<ll>pfb(n,0),pfw(n,0);
    pfb[0]=(s[0]=='B') ? 1:0;
    pfw[0]=(s[0]=='W') ? 1:0;

    for(ll i=1;i<n;i++){
        if(s[i]=='W'){
            pfw[i]=pfw[i-1]+1;
            pfb[i]=pfb[i-1];
        }
        if(s[i]=='B') {
            pfb[i]=pfb[i-1]+1;
            pfw[i]=pfw[i-1];
        }
    }

    ll i=0,j=k-1,minW=1e9;
    while(j<n){
        ll Bs=(i==0)?pfb[j]:pfb[j]-pfb[i-1];
        ll Ws=(i==0)?pfw[j]:pfw[j]-pfw[i-1];
        minW=min(minW,Ws);
        i++;
        j++;
    }

    cout<<minW<<endl;
  
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}