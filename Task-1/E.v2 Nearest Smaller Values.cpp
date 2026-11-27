#include <stack>
#include <vector>
#include <iostream>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    vector<int> x(n);
    stack<int> mn;
    for (int i{}; i < n; ++i) {
        cin >> x[i];
        while (!mn.empty() && x[mn.top()] >= x[i])
            mn.pop();
        cout << (i ? " " : "") << (mn.empty() ? 0 : mn.top() + 1);
        mn.push(i);
    }
}