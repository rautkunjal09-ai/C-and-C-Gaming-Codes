#include <iostream>
#include <string>
using namespace std;

class Profile {
    string name;
    int score;
    int level;
public:
    Profile(string n) : name(n), score(0), level(1) {}
    void addScore(int p) {
        score += p;
        if (score >= 100) level = 2;
    }
    void show() const {
        cout << name << " Score " << score << " Level " << level << "\n";
    }
};

int main() {
    cout << "=== Game 50: Player Level Profile | Kunjal Raut ===\n";
    Profile p("Kunjal Raut");
    p.addScore(120);
    p.show();
    return 0;
}
