#include <cstdio>
#include <iostream>
using namespace std;

int main() {
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
    unsigned n, q;
    cin >> n >> q;
    unsigned prefix_sum[3][n + 1];
    prefix_sum[0][0] = 0, prefix_sum[1][0] = 0, prefix_sum[2][0] = 0;
    short id;
    for (size_t i{}; i < n; ++i) {
        cin >> id;
        prefix_sum[0][i + 1] = prefix_sum[0][i];
        prefix_sum[1][i + 1] = prefix_sum[1][i];
        prefix_sum[2][i + 1] = prefix_sum[2][i];
        ++prefix_sum[id - 1][i + 1];
    }
    unsigned a, b;
    while (q--) {
        cin >> a >> b;
        for (short i{}; i < 3; ++i)
            cout << (i ? " " : "") << prefix_sum[i][b] - prefix_sum[i][a - 1];
        cout << '\n';
    }
}