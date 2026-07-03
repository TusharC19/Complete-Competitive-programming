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


bool cmp(pair<ll,ll>&a,pair<ll,ll>&b){
    if(a.first==b.first) return a.second<b.second;
    return a.first>b.first;
}

void solve(){
    ll n,k;cin>>n>>k;
    vector<pair<ll,ll>>a(n);
    rep(i,n){
        ll x;cin>>x;
        a[i].first=x;
        a[i].second=i;
    }

    for(ll i=0;i<n;i++){
        a[i].first %= k;
        if(a[i].first==0) a[i].first = k;
    }
    

    sort(a.begin(),a.end(),cmp);

    for(int i=0;i<n;i++) cout<<a[i].second+1<<" ";
    cout<<"\n";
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