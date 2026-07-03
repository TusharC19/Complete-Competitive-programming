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

// logical correction
//  int k = 5;
//     while (k != 0)
//     {
//         if (k == 3)
//         {
//             k--; // decrement before continue
//             continue;
//         }

//         cout << k << " ";
//         k--;
//     }


// THIS ans is based min no of int you can take but 
// faling on 2 testfile

// void solve(){
//     int n,k,x;cin>>n>>k>>x;
    
//     vector<int>a;
//     int cnt=0;
//     while(k>0){
//         if(k==x){
//             k--;
//             continue;
//         }
//         if(n>=k){
//             n -= k;
//             cnt++;
//             a.push_back(k);
//         }
//         else{ 
//             // n<k
//             k--;
//         }

//     }
//     if(n==0){
//         cout<<"YES"<<endl;
//         cout<<cnt<<endl;
//         for(int&i:a) cout<<i<<" ";
//         cout<<endl;

//     }
//     else cout<<"NO"<<endl;
// }

void solve(){
    ll n,k,x;cin>>n>>k>>x;

    if(x!=1){
        cout<<"yes"<<endl;
        cout<<n<<endl;
        for(int i=1;i<=n;i++) cout<<1<<" ";
        cout<<endl;

    }
    else{
        if(k==1 || (k==2 && n%2==1)) cout<<"no"<<endl;
        else{ // always possible
            cout<<"yes"<<endl;
            if(n%2==0){
                cout<<n/2<<endl;
                for(int i=1;i<=n/2;i++) cout<<2<<" ";
                cout<<endl;
            }
            else{
                // n - odd
                int no2s = (n-3)/2;
                int no3s = 1;
                cout<<no2s+no3s<<endl;
                for(int i=1;i<=no2s;i++) cout<<2<<" ";
                cout<<3<<endl;
                
            }
        
        }
    }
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