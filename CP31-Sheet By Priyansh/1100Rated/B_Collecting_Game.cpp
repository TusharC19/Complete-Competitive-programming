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
    vector<pair<ll,ll>>a;
    for(ll i=0;i<n;i++){
        ll num;
        cin>>num;
        a.push_back({num,i});
    }

    // ascending
    sort(a.begin(),a.end());

    vector<ll>pf(n);
    pf[0]=a[0].first;
    for(ll i=1;i<n;i++) pf[i]=pf[i-1]+a[i].first;

    vector<ll>ans(n,0);

    for(int i=0;i<n;i++){
        // ll score=pf[i];
        int cnt=i;

        int j=i;
        while(j<n){
            pair<ll,ll>temp = {pf[j]+1,INT_MIN};
            ll idx = lower_bound(a.begin(),a.end(),temp)-a.begin();
            idx--;
            if(idx==j) break;
            cnt+=idx-j;
            j=idx;

        }

        ans[a[i].second]=cnt;
    }

    for(int i:ans) cout<<i<<" ";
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