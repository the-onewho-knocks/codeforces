#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n;
    cin >> n;

    vector<pair<ll, pair<ll, ll>>> v(n);
    vector<ll> store;

    for (int i = 0; i < n; ++i)
    {
        ll a, b;
        cin >> a >> b;

        v[i] = {i + 1, {a, b}};
    }

    sort(v.begin(), v.end(), [](auto &a, auto &b)
         { return a.second.first < b.second.first; });

    ll c = 0;
    for (auto x : v)
    {
        c += x.second.first;
        store.push_back(c);
    }

    ll fin = 0;
    for (auto x = 0; x < n; ++x)
    {
        ll d = v[x].second.second;
        ll a = d - store[x];

        fin += a;
    }

    cout << fin << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
