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

void mapping(vector<ll> &a, unordered_map<ll, ll> &mp)
{
    int n = a.size();
    ll ele = a[0], cnt = 1;
    for (ll i = 1; i < n; i++)
    {
        if (a[i] == ele)
            cnt++;
        else
        {
            if (mp.count(ele) == 0)
            {
                mp[ele] = cnt;
            }
            else
            {
                mp[ele] = max(mp[ele], cnt);
            }
            ele = a[i];
            cnt = 1;
        }
    }
    if (mp.count(ele) == 0)
    {
        mp[ele] = cnt;
    }
    else
    {
        mp[ele] = max(mp[ele], cnt);
    }
}

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];

    unordered_map<ll, ll> ma, mb;
    mapping(a, ma);
    mapping(b, mb);

    ll ans = -1;

    // Check elements from a
    for (auto &i : ma)
    {
        ll ele = i.first;
        ll cnt = i.second;
        ll sum = cnt + ((mb.count(ele) == 0) ? 0 : mb[ele]);
        ans = max(ans, sum);
    }

    // Check elements from b (to cover those not in a)
    for (auto &i : mb)
    {
        ll ele = i.first;
        ll cnt = i.second;
        ll sum = cnt + ((ma.count(ele) == 0) ? 0 : ma[ele]);
        ans = max(ans, sum);
    }

    cout << ans << "\n";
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