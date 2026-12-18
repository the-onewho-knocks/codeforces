#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    ll n , m;
    cin >> n >> m;

    vector<pair<ll , ll>> v(n);
    for(auto x = 0 ; x < n ; ++x){
        ll a , b;
        cin >> a >> b;

        v[x] = {a , b};
    }

    sort(v.begin() , v.end());

    int count = 0;
    int dist_covered = 0;
    int i = 0;

    while(dist_covered < m){
        ll farthest = dist_covered;

        while(i < n && v[i].first <= dist_covered){
            farthest = max(farthest , v[i].second);
            i++;
        }

        if(farthest == dist_covered){
            count = -1;
            cout<<count<<endl;
            return;
        }

        dist_covered = farthest;
        count++;
    }

    cout<<count<<endl;
}

// void solve(){

//     ll n , m;
//     cin >> n >> m;

//     vector<pair<ll , ll>> v(n);

//     for(auto x = 0 ; x < n ; ++x){
//         ll a , b;
//         cin >> a >> b;

//         v[x] = {a , b};
//     }

//     int count = 1;
//      so this is the wrong approch

//     //so we have to take the first pair and then check if the L of second pair exists inside the previous interval 
//     //and then check if the value of second interval R is equal to m or greater than m then we increment the count.
//     //so likewise we check all intervals and then if we dont find anything then return -1

//     /*
//     -1 4
//     3 10
//     0 2
//     2 5
//     */

//     ll x = v[0].first;
//     ll y = v[0].second;

//     for(int i = 1 ; i < n ; ++i){
//         if(x < v[i].first && v[i].first < y){
//             if(v[i].second >= m){
//                 count++;

//                 x = v[i].first;
//                 y = v[i].second;
//             }
//         }
//     }

//     cout<<(count > 1 ? count : -1);

// }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
