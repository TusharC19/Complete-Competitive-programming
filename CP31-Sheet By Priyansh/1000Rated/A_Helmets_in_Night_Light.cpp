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
    ll n,p;cin>>n>>p;
    vector<ll>a(n),b(n);
    rep(i,n) cin>>a[i];
    rep(i,n) cin>>b[i];

    vector<pair<ll,ll>>v;
    for(int i=0;i<n;i++){
        v.push_back({b[i],a[i]});
    }

    sort(v.begin(),v.end());

    ll pcnt=1,cost=p;
    ll i=0;    
    while(pcnt<n){
        ll amt=v[i].first;
        ll pl = v[i].second;
        if(amt<=p){
            if(pcnt+pl<=n){
                cost += amt * pl;
                pcnt += pl;
            }
            else{
                // cost first update then add
                cost += (n-pcnt)*amt;
                pcnt += n-pcnt;
            }
            
        }
        else{
            cost += (n-pcnt)*p;
            break;
        }
        i++;
    }

    cout<<cost<<"\n";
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