#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int const mod = 1000000007;

void solve(){
    ll n , k;
    cin >> n >> k;

    vector<ll> v(n);
    for(auto& x : v){
        cin >> x;
    }

    vector<ll> dp(k + 1 , 0);
    dp[0] = 1;

    for(int i = 1 ; i <= k ; ++i){
        for(auto x : v){
            if(i - x >= 0){
                dp[i] = (dp[i] + dp[i - x]) % mod;
            }
        }
    }

    cout<<dp[k]<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
