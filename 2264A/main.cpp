#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    int n;
    cin >> n;

    vector<int> v(n);
    for(auto& x : v){
        cin >> x;
    }

    vector<int> k;
    for(auto x = 0 ; x < n ; ++x){
        if(v[x] != x+1){
            k.push_back(x);
        }
    }

    bool ans = true;
    for(int i = 0 ; i < k.size() ; ++i){
    if(v[k[i]] !=  k[k.size() - i - 1] + 1){   //v[k[i]] k[i] is the index of the element which shouldnt be there and v[] is the original array 
        //k.size() - i - 1 is (Where it will move after reversal) and k[] + 1 is the element 
        ans = false;
        break;
    }
    }

    cout<<(ans ? "Yes" : "No")<<endl;;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}

// int main()
// {
//     int n = 5;

//     vector<int> v(n + 1, 0);
//     vector<int> k = {0 , 2 , 1 , 3 , 5 , 4};

//     for (int i = 1; i <= n; ++i)
//     {

//         if (k[i] != i)
//         {
//             v[i] = 1;
//         }
//     }

// }