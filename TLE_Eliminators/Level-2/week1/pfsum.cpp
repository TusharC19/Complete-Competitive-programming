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
    ll n;cin>>n;
    vector<ll>v(n+1);
    for(int i=1;i<=n;i++) cin>>v[i];
    vector<ll>pf1(n+1,0),pf2(n+1,0);

    for(int i=1;i<=n;i++){
        pf1[i]=pf1[i-1]+(i*v[i]);
        pf2[i]=pf2[i-1]+v[i];
    }

    int q;cin>>q;
    while(q--){
        int l,r;cin>>l>>r;
        cout<<(pf1[r]-pf1[l-1])-(l-1)*(pf2[r]-pf2[l-1])<<" ";
    }
    cout<<endl;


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