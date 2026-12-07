#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){

    ll n , k;
    cin >> n >> k;
    vector<ll> v(n);
    for(auto& x : v){
        cin >> x;
    }

    sort(v.begin() , v.end());

    ll count = 0;

    ll left = 0;
    ll right = n - 1;
    while(left <= right){
        if(v[left] + v[right] <= k){
            left++;
            right--;
        }
        else{
            right--;
        }

        count++;
    }

    cout<<count<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
