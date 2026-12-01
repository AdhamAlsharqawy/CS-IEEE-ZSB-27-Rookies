#include <iostream>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    unsigned short t;
    cin >> t;
    unsigned n, q, l, r, k, x;
    while (t--) {
        cin >> n >> q;
        unsigned prefix_sum[n + 1];
        prefix_sum[0] = 0;
        for (size_t i{}; i < n; ++i) {
            cin >> x;
            prefix_sum[i + 1] = prefix_sum[i] + x;
        }
        while (q--) {
            cin >> l >> r >> k;
            cout << ((prefix_sum[n] - (prefix_sum[r] - prefix_sum[l - 1]) + k * (r - l + 1)) % 2 ? "Yes" : "No") << '\n';
        }
    }
}