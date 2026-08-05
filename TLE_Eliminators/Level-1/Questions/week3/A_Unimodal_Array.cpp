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


int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    
    ll n;cin>>n;
    vector<ll>a(n);rep(i,n) cin>>a[i];

    ll i=0,j=n-1;
    while(a[i+1]>a[i]) i++;
    while(a[j-1]>a[j]) j--;

    // check ki btw i and j, all elements are or not
    ll ans=1;
    for(ll k=i;k<j;k++){
        if(a[k]!=a[k+1]){
            // ans=false;
            ans=0;
            break;
        }
    }

    if(ans) yes;
    else no;
    
    return 0;
}