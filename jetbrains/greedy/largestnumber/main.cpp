#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){

    ll n;
    cin >> n;

    vector<string> v(n);
    for(auto& x : v){
        cin >> x;
    }

    sort(v.begin() , v.end() , [](string a , string b){
        return a + b > b + a;
    });

    if(v[0] == "0"){
        cout<<0<<endl;
        return;
    }

    for(auto x : v){
        cout<<x;
    }

    cout<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
