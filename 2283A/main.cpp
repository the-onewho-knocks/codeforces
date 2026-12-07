#include <bits/stdc++.h>
using namespace std;

void solve() {
    int l, r;
    cin >> l >> r;

    if (l > 0 || r < 0) {
        cout << r - l << '\n';
        return;
    }

    int left = l;
    int right = r;

    while (left < 0 && right > 0) {
        left++;
        right--;
    }

    cout << max(0, right - left - 1) << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}