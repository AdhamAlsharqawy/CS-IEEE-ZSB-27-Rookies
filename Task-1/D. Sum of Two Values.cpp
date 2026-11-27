#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n, x;
    cin >> n >> x;
    vector<pair<int, int>> a(n);
    for (int i{}; i < n; ++i) {
        cin >> a[i].first;
        a[i].second = i;
    }
    sort(a.begin(), a.end());
    int sum{};
    for (size_t l{}, r = n - 1; l < r;) {
        sum = a[l].first + a[r].first;
        if (sum < x)
            ++l;
        else if (sum > x)
            --r;
        else {
            cout << a[l].second + 1 << ' ' << a[r].second + 1;
            return 0;
        }
    }
    cout << "IMPOSSIBLE";
}