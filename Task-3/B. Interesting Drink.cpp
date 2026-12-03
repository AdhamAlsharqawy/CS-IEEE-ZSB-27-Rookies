#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    unsigned n, q, m;
    cin >> n;
    unsigned x[n];
    for (unsigned& i : x)
        cin >> i;
    sort(x, x + n);
    cin >> q;
    while (q--) {
        cin >> m;
        int left{}, right = n - 1, middle;
        while (left <= right) {
            middle = (left + right) / 2;
            if (x[middle] <= m)
                left = middle + 1;
            else
                right = middle - 1;
        }
        cout << right + 1 << '\n';
    }
}