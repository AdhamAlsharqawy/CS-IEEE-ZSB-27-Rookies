#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    unsigned n, m, k;
    cin >> n >> m >> k;
    unsigned h[n], b[m];
    for (unsigned& i : h)
        cin >> i;
    for (unsigned& i : b)
        cin >> i;
    sort(h, h + n);
    sort(b, b + m);
    for (unsigned i{}, j{}; i < n && j < m; ++i, ++j) {
        for (; j < m; ++j) {
            if (h[i] <= b[j]) {
                --k;
                break;
            }
        }
        if (!k)
            break;
    }
    cout << (!k ? "Yes" : "No");
}