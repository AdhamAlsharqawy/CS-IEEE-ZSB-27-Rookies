#include <iostream>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    short x, n, q, p;
    cin >> x >> n;
    short w[n];
    for (short& i : w)
        cin >> i;
    cin >> q;
    while (q--) {
        cin >> p;
        x += w[p - 1];
        w[p - 1] *= -1;
        cout << x << '\n';
    }
}