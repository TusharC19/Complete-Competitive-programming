#include <bits/stdc++.h>
using namespace std;

// #defines
// #define PI(3.141592653589)
#define M 1000000007
#define pb push_back
#define f first
#define s second
#define rep(i, j) for (int i = 0; i < j; i++)
#define rrep(i, j) for (int i = j; i >= 0; i--)
#define all(x) x.begin(), x.end()
#define out(x) cout << x << endl;
#define yes cout << "yes" << endl
#define no cout << "no" << endl
#define pm1 cout << "-1" << endl

//Typedef
typedef long long ll;
typedef pair < int, int > pi;
typedef pair < ll, ll > pl;
typedef vector < int > vi;
typedef vector < ll > vl;
typedef vector < pi > vpi;
typedef vector < pl > vpl;
typedef vector < vi > vvi;
typedef vector < vl > vvl;
typedef map < int, int > mii;



int main() {

    ll n;
    cin >> n;
    string s = to_string(n);
    int m = s.size();

    for (int i = 1; i < m; i++) {
            char ch = s[i];
            if(ch >'4'){
                s[i] = char(9 - (ch - '0') + '0');
            }
    }
    
    if(s[0] != '9' && s[0] >'4'){
        s[0]= char(9 - (s[0] - '0') + '0');
    }
    
    n = stoll(s);
    cout << n << endl;




    return 0;
}