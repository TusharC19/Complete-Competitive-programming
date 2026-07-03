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
    vector<pair<ll,ll>>va,vb,vc;
    for(ll i=0;i<n;i++){
        ll a;cin>>a;
        va.push_back({a,i});
    }
    for(ll i=0;i<n;i++){
        ll b;cin>>b;
        vb.push_back({b,i});
    }
    for(ll i=0;i<n;i++){
        ll c;cin>>c;
        vc.push_back({c,i});
    }

    sort(va.begin(),va.end(),greater<>());
    sort(vb.begin(),vb.end(),greater<>());
    sort(vc.begin(),vc.end(),greater<>());

    ll ans = LLONG_MIN;

    for(ll i=0;i<3;i++){
        for(ll j=0;j<3;j++){
            for(ll k=0;k<3;k++){
                if(va[i].second!=vb[j].second && vb[j].second!=vc[k].second && va[i].second!=vc[k].second){
                    ll sum = va[i].first+vb[j].first+vc[k].first;
                    ans = max(ans,sum);
                }
            }
        }
    }

    if(ans==LLONG_MIN) cout<<"No valid ans\n";
    else cout<<ans<<"\n";    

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