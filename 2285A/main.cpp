#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){

    ll n;
    cin >> n;

    if(n < 4){
        cout<<-1<<endl;
        return;
    }

    cout<<"4 2 3 1 ";

    for(ll i = 5 ; i <= n ; ++i){
        cout<<i<<" ";
    }

    cout<<endl;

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
