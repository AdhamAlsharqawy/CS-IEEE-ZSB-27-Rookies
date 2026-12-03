#include <iostream>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    unsigned n, t;
    cin >> n >> t;
    unsigned k[n], mx{};
    for (unsigned& i : k) {
        cin >> i;
        if (mx < i)
            mx = i;
    }
    long long left{}, right = 1LL * mx * t, middle, machines;
    while (left <= right) {
        middle = (left + right) / 2, machines = 0;
        for (unsigned i{}; i < n && machines < t; ++i)
            machines += middle / k[i];
        if (machines < t)
            left = middle + 1;
        else
            right = middle - 1;
    }
    cout << left;
}