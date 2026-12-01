#include <iostream>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n, q;
    cin >> n >> q;
    long long prefix_sum[n + 1];
    prefix_sum[0] = 0;
    int x, a, b;
    for (size_t i{}; i < n; ++i) {
        cin >> x;
        prefix_sum[i + 1] = prefix_sum[i] + x;
    }
    while (q--) {
        cin >> a >> b;
        cout << prefix_sum[b] - prefix_sum[a - 1] << '\n';
    }
}