#include <set>
#include <iostream>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    set<int> seen;
    for (int i{}; i < n; ++i) {
        cin >> x;
        seen.insert(x);
    }
    cout << seen.size();
}