#include <vector>
#include <numeric>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    vector<int> a(n + 2), pre(n + 2, 0), suf(n + 2, 0);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = gcd(pre[i - 1], a[i]);
    }
    for (int i = n; i >= 1; --i)
        suf[i] = gcd(suf[i + 1], a[i]);
    int ans = 0;
    for (int i = 1; i <= n; ++i)
        ans = max(ans, gcd(pre[i - 1], suf[i + 1]));
    cout << ans << '\n';
}