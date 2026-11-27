#include <vector>
#include <iostream>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    vector<int> x(n), mn(n, -1);
    for (int i{}; i < n; ++i) {
        cin >> x[i];
        if (!i)
            continue;
        if (x[i - 1] < x[i])
            mn[i] = i - 1;
        else {
            for (int prev = i - 1; prev; prev = mn[prev]) {
                if (mn[prev] == -1 || x[mn[prev]] < x[i]) {
                    mn[i] = mn[prev];
                    break;
                }
            }
        }
    }
    for (int i{}; i < n; ++i)
        cout << (i ? " " : "") << mn[i] + 1;
}