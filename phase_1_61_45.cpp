#include<bits/stdc++.h>
using namespace std;

const int N = 2e5 + 9;
int a[N], b[N];

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
    }
    vector<pair<int, int>> v;
    for (int i = 1; i <= n; i++) {
        v.push_back({a[i], b[i]});
    }
    sort(v.begin(), v.end());
    long long ans = 0, cur = 0;
    for (auto x: v) {
        cur += x.first;
        ans += x.second - cur;
    }
    cout << ans << '\n';
    return 0;
}
// O(n log n)