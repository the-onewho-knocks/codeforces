// not solved

#include <bits/stdc++.h>
using namespace std;
using ll = long long;


int main()
{
    ll n = 5;
    //  cin >> n;

    vector<ll> v = {3, -5, 1, -4, 2};
    // for (int i = 0; i < n; ++i)
    // {
    //     cin >> v[i];
    // }

    ll s = v[0];
    for (int i = 1; i < n; ++i)
    {
        ll maxi = max({v[i] - s, v[i], v[i] + s});
        v[i] = maxi;

        s += v[i];
    }

    for (auto x : v)
    {
        cout << x << " ";
    }
}

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     solve();

//     return 0;
// }
