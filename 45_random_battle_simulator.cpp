#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int attack() {
    return rand() % 16 + 5;
}

int main() {
    srand((unsigned)time(nullptr));
    int hp = 40;

    cout << "=== Game 45: Random Battle Simulator | Kunjal Raut ===\n";
    while (hp > 0) {
        int d = attack();
        hp -= d;
        if (hp < 0) hp = 0;
        cout << "Damage " << d << " enemy HP " << hp << "\n";
    }
    cout << "Enemy defeated\n";
    return 0;
}
