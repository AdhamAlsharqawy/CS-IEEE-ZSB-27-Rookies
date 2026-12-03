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
    for (int i{}, left{}; i < n && left < m; ++i, ++left) {
        int right = m - 1, middle;
        while (left <= right) {
            middle = (left + right) / 2;
            if (b[middle] < h[i])
                left = middle + 1;
            else
                right = middle - 1;
        }
        if (left < m && h[i] <= b[left])
            --k;
        if (!k)
            break;
    }
    cout << (!k ? "Yes" : "No");
}