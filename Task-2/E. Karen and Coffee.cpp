#include <iostream>
using namespace std;

const int MAXV = 200001;
int diff[MAXV + 2]{}, pre[MAXV + 2]{};

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n, k, q;
    cin >> n >> k >> q;
    while (n--) {
        int l, r;
        cin >> l >> r;
        ++diff[l];
        --diff[r + 1];
    }
    int cnt = 0;
    for (int t = 1; t <= MAXV; ++t) {
        cnt += diff[t];
        pre[t] = pre[t - 1] + (cnt >= k);
    }
    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << pre[b] - pre[a - 1] << '\n';
    }
}