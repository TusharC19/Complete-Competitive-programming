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
    ll n,d;cin>>n>>d;
    vector<ll>a(n); rep(i,n) cin>>a[i];
    sort(a.begin(),a.end());
    ll teams=0,teamsize=1; // initially
    ll r=n-1,l=-1;
    while(l<r){
        if(a[r]*teamsize <= d && l<r){
            l++,teamsize++;
        }
        else{
            teams+=1;
            teamsize=1;
            r--;
        }
    }

    cout<<teams<<endl;
}   

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    // int t;
    // cin>>t;
    solve();
    return 0;
}