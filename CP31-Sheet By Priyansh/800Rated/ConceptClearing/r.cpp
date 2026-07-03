#include <bits/stdc++.h>
using namespace std;

int main()
{
    // char ch = 'a';
    // char chh = char(ch+1);
    // string s = "Tushar";
    // cout<<s.substr(0,2)<<endl;

    // map<char,int>mapp;
    // for(char ch='a';ch<='z';ch++) mapp[ch] = 0;

    // for(auto it: mapp) cout<<it.first<<"->"<<it.second<<endl;

    int k = 5;
    while (k != 0)
    {
        if (k == 3)
        {
            k--; // decrement before continue
            continue;
        }

        cout << k << " ";
        k--;
    }

    return 0;
}