#include <vector>
#include <iostream>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    long long summation = 1LL * n * (n + 1) / 2;
    bool possible = !(summation % 2);
    cout << (possible ? "YES\n" : "NO");
    if (possible) {
        long long target = summation / 2;
        vector<int> set1, set2;
        for (int i = n; i; --i) {
            if (i <= target) {
                target -= i;
                set1.push_back(i);
            } else
                set2.push_back(i);
        }
        cout << set1.size() << '\n';
        for (size_t i{}; i < set1.size(); ++i)
            cout << (i ? " " : "") << set1[i];
        cout << '\n';
        cout << set2.size() << '\n';
        for (size_t i{}; i < set2.size(); ++i)
            cout << (i ? " " : "") << set2[i];
    }
}