#include <bits/stdc++.h>

using namespace std;

// #defines
#define PI (3.141592653589)
#define M 1000000007
#define pb push_back
#define f first
#define s second
#define rep(i, j) for (int i = 0; i < j; i++)
#define rrep(i, j) for (int i = j; i >= 0; i--)
#define all(x) x.begin(), x.end()
#define out(x) cout << x << endl;
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define pm1 cout << "-1" << endl

// Typedef
typedef long long ll;
typedef pair<int, int> pi;
typedef pair<ll, ll> pl;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pi> vpi;
typedef vector<pl> vpl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef map<int, int> mii;

// -------------------------------------------          Write your solution         -------------------------------------------------------------------------------//

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);

    for (ll i = 0; i < n; i++)
        cin >> a[i];

    ll opcnt = LLONG_MAX;
    ll ecnt = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
            ecnt++;
        ll r = (a[i] % k);
        if (r == 0)
            opcnt = 0;
        opcnt = min(opcnt, k - r);
    }
    if (k == 4)
    {
        if (ecnt >= 2)
            opcnt = min(0LL,opcnt);
        else if (ecnt == 1)
            opcnt = min(1LL,opcnt);
        else
            opcnt = min(opcnt,2LL);
    }

    // for(int i:pr) cout<<i<<" ";cout<<"\n";
    cout << opcnt << "\n";
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}