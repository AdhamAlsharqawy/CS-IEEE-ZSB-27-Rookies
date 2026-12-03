#include <cmath>
#include <iostream>
using namespace std;

int main() {
    unsigned n; unsigned short k;
    cin >> n >> k;
    long long left{}, right = n, middle;
    while (left <= right) {
        middle = (left + right) / 2;
        unsigned cnt{};
        for (unsigned p{}, lines = middle; lines; lines /= k)
            cnt += lines;
        if (cnt < n)
            left = middle + 1;
        else
            right = middle - 1;
    }
    cout << left;
}