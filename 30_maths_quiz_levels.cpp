#include <iostream>
using namespace std;

int main() {
    int a;

    cout << "=== Game 30: Maths Quiz Levels | Kunjal Raut ===\n";
    for (int l = 1; l <= 3; l++) {
        int x = l * 4, y = l * 3;
        cout << "Level " << l << ": " << x << " + " << y << " = ";
        cin >> a;
        if (a == x + y) {
            cout << "Correct\n";
        } else {
            cout << "Answer " << x + y << "\n";
        }
    }
    return 0;
}
