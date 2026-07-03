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
#define yes cout<<"yes"<<endl
#define no cout<<"no"<<endl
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

// Debug Overloads
#ifdef localenv
#define debug(x) _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.f); cerr << ","; _print(p.s); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

// Operator Overloads
template<typename T> // cin >> vector<T>
istream& operator>>(istream &istream, vector<T> &v){for (auto &it : v)cin >> it;return istream;}
template<typename T> // cout << vector<T>
ostream& operator<<(ostream &ostream, const vector<T> &c) { for (auto &it : c) cout << it << " "; return ostream; }

// -------------------------------------------          Write your solution         -------------------------------------------------------------------------------//

// max complexity = O(6) for 999999
bool check(ll n){
    ll cnt0 = 0;
    ll cntdigits = 0;

    while(n){
        if(n%10==0) cnt0++;
        // wrna always digits ++
        cntdigits++;
        n /= 10;

    }
    // 9000 - 3-0 and 4-digits
    return cnt0 == cntdigits-1;
}



int32_t main()
{
ios_base::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);

    //  store kar rhe sirf vo numbers jinme sirf 1 digit hai
    //no size given 
    vector<ll>v; 
    
    //  store kar rhe sirf vo 
    // numbers jinme sirf 1 digit hai
    // O(n) = O(999999 * 6)
    ll num = 999999;
    for(ll i=1;i<=num;i++){
        if(check(i)==true) v.push_back(i);
    }
    // toh ise size bahut chota ho jayega v ka

    int t;cin>>t;
    while(t--){
        ll n;cin>>n;
        ll ans = 0;
        // toh yha hum bahute kam iterations kar rhe hai
        for(ll i=0;i<v.size();i++){
            if(v[i]<=n) ans++;
            else break;
        }
        cout<<ans<<endl;
    }
    return 0;
}