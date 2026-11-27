#include <string>
#include <iostream>
using namespace std;

int main() {
    string dna;
    cin >> dna;
    int streak = 1, longest = 1;
    for (size_t i = 1, n = dna.size(); i < n; ++i) {
        streak = dna[i] == dna[i - 1] ? streak + 1 : 1;
        if (longest < streak)
            longest = streak;
    }
    cout << longest;
}