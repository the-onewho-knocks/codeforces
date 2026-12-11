#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{

    ll n, m;
    cin >> n >> m;

    vector<pair<ll, ll>> v(m);
    for (ll i = 0; i < m; ++i)
    {
        ll a, b;
        cin >> a >> b;

        v[i] = {b - 1, a};
    }

    sort(v.begin(), v.end());
    ll ans = 0;
    ll last = 0;

    for (auto &[r, l] : v)
    {
        if (last < l || last > r)
        {
            ans++;
            last = r;
        }
    }

    cout << ans << endl;
};

int main()
{

    solve();
}