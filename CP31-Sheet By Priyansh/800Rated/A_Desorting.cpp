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




void solve(){
    ll n;cin>>n;
    vector<ll>ar(n);
    rep(i,n) cin>>ar[i];

    // case 1 - unsorted
    bool flag = true;
    for(int i=1;i<n;i++)
        if(ar[i]<ar[i-1]) flag = false; 

    // all elements are equal - not required to handle alag se
    // bool flag = true;
    // rep(i,n-1){
    //     if(ar[i] != ar[i]){
    //         flag == false;
    //     }
    // }
    // if(flag) cout<<1<<endl;
    

    ll operations = INT_MAX;
    if(!flag) operations = 0;

     // case 2- sorted
    else{
        
        for(int i=0;i<n-1;i++){
            ll a = ar[i];
            ll b = ar[i+1];
            ll diff = (b-a)/2 + 1;

            operations = min(operations,diff);
      
        }
              
    }
    cout<<operations<<endl;
    

   
}

int32_t main()
{
ios_base::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);


    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}