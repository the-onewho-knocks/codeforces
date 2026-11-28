#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){

    ll n ,k;
    cin >> n >> k;

    vector<ll> v(n);
    for(int i = 0 ; i < n ; ++i){
        cin >> v[i];
    }

    vector<ll> prefixremainder(n + 1 , 0);
    
    for(int i = 1 ; i <= n ; ++i)
    {
        prefixremainder[i] = (prefixremainder[i - 1] + v[i - 1]) % k;
    }

    vector<ll> frequency(k , 0);
    ll ans = 0;
    for(int i = k + 1 ; i <= n ; ++i){
        frequency[prefixremainder[i - k - 1]]++;
        ans += frequency[prefixremainder[i]];
    }

    cout<<ans<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while(t--)
    solve();

    return 0;
}
