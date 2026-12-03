#include <iostream>
using namespace std;

int main() {
    size_t n, m;
    cin >> n >> m;
    int a[n];
    for (int& i : a)
        cin >> i;
    int b[m];
    for (int& j : b)
        cin >> j;
    long long left{}, right = max(abs(a[n - 1] - b[0]), abs(a[0] - b[m - 1])), middle{};
    while (left <= right) {
        middle = (left + right) / 2;
        bool found = false;
        size_t i{};
        for (size_t j{}; i < n && j < m; ++j)
            while (i < n && b[j] - middle <= a[i] && a[i] <= b[j] + middle)
                ++i;
        if (i == n)
            right = middle - 1;
        else
            left = middle + 1;
    }
    cout << left;
}