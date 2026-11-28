#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{

    ll n;
    cin >> n;

    vector<pair<ll, pair<ll, ll>>> sessions(n);
    for (int i = 0; i < n; ++i)
    {
        ll start, end;
        cin >> start >> end;

        sessions[i] = {i + 1, {start, end}};
    }
    sort(sessions.begin(), sessions.end(), [](const auto& a, const auto& b) {
        if (a.second.second != b.second.second)
            return a.second.second < b.second.second;
        return a.second.first < b.second.first;
    });

    vector<ll> ans;
    ll lastend = INT_MIN;
    for(auto& session : sessions){
        ll start = session.second.first;
        ll end = session.second.second;

        if(start >= lastend){
            ans.push_back(session.first);
            lastend = end;
        }
    }

    cout<<ans.size()<<endl;
    for(auto x : ans){
        cout<<x<<" ";
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
