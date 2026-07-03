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
    ll n;
    cin >> n;
    ll cnt2 = 0, cnt3 = 0, cnt = 0;

    // removing factors of 3
    while (n > 0 && n % 3 == 0)
    {
        n /= 3;
        cnt3++;
    }

    while (n > 0 && n % 2 == 0)
    {
        n /= 2;
        cnt2++;
    }
    // n>1 means koi aur bhi factor hai 2 and 3 ke alawa
    if (n > 1 || cnt3 < cnt2)
        cout << -1 << "\n";

    else
        cout << cnt3 + (cnt3 - cnt2) << "\n";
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