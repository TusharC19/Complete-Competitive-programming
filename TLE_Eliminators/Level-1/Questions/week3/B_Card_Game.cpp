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
    ll a1,a2,b1,b2;cin>>a1>>a2>>b1>>b2;
    // make pairs so that no extra time
    vector<pl>v1={{a1,a2},{a2,a1}},v2={{b1,b2},{b2,b1}};
    ll wins=0;
    for(auto&[x1,x2]:v1){
        for(auto&[y1,y2]:v2){
            ll sunnet=0,slavic=0;
            if(x1>y1) sunnet++;
            else slavic++;

            if(x2>y2) sunnet++;
            else slavic++;

            if(sunnet>slavic) wins++;
        }
    }


    

    cout<<wins<<"\n";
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