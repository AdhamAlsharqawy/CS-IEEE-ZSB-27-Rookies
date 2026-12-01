#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    vector<long long> v(n), u;
    for (auto& x : v) cin >> x;
    u = v;
    sort(u.begin(), u.end());

    vector<long long> pv(n + 1), pu(n + 1);
    for (int i = 0; i < n; ++i) {
        pv[i + 1] = pv[i] + v[i];
        pu[i + 1] = pu[i] + u[i];
    }

    int m;
    cin >> m;
    while (m--) {
        int type, l, r;
        cin >> type >> l >> r;
        const auto& p = (type == 1) ? pv : pu;
        cout << p[r] - p[l - 1] << '\n';
    }
}