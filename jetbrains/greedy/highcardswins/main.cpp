#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    ll n = 3;
    cin >> n;

    vector<ll> opp(n);
    for(ll i = 0 ; i <n ; ++i){
        cin >> opp[i];
    }

    ll our = n * 2;
    vector<ll> og(our + 1);
    for (ll i = 0; i <= our; ++i)
    {
        og[i] = i;
    }

    ll ans = 0;
    // 1 , 5 ,3

    set<ll> st(og.begin(), og.end());

    for(auto x : opp){
        st.erase(x);
    }
    //op has opponents cars
    //st has our cards
    for (auto x : opp)
    {
        auto it = st.upper_bound(x);
        if(it != st.end()){
            ans++;
            st.erase(it);
        }
    }

   cout<<ans<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
