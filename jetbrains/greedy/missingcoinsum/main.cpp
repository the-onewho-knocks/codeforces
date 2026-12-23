#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n;
    cin >> n;

    vector<ll> v(n);

    for (auto &x : v)
    {
        cin >> x;
    }

    //1 1 3 8

    sort(v.begin() , v.end());

    ll r = 1; // 2 3 6
    for(auto x : v){
        if(x > r){ // 6 > 8 yes so break loop finished 
            break;
        }

        r += x;
    }

    cout<<r<<endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
