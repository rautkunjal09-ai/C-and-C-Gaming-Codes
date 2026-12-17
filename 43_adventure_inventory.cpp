#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> bag = {"Key", "Map", "Potion"};

    cout << "=== Game 43: Adventure Inventory | Kunjal Raut ===\n";
    cout << "Inventory\n";
    for (const string &x : bag) {
        cout << "- " << x << "\n";
    }
    return 0;
}
