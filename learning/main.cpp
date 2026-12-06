#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n ;
    cin >> n;

    ll count = 0;
    set<ll> st;

    for(ll i = 1 ; i <= 2*n ; ++i){
        st.insert(i);
    }

    vector<ll> arr(n);

    for(ll i = 0 ; i < n; ++i ){
        cin >> arr[i];
        st.erase(arr[i]);
    }

    for(ll i = 0 ; i < n; ++i){
        auto it = st.upper_bound(arr[i]);
        if(it != st.end()){
            count++;
            st.erase(it);
        }
        else{
            st.erase(st.begin());
        }
    }

    cout<<count<<endl;
}