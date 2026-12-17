#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int r, c, x, y;
    srand((unsigned)time(NULL));
    r = rand() % 3 + 1;
    c = rand() % 3 + 1;

    printf("=== Game 23: Battleship Coordinate Shot | Kunjal Raut ===\n");
    printf("Enter row and column 1-3: ");
    scanf("%d%d", &x, &y);
    if (x == r && y == c) {
        puts("Direct hit!");
    } else {
        printf("Miss. Target was %d,%d\n", r, c);
    }
    return 0;
}
