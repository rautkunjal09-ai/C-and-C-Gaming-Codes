#include <stdio.h>

int main(void) {
    char g;
    const char word[] = "elephant";

    printf("=== Game 21: First Letter Guess | Kunjal Raut ===\n");
    puts("Clue: A large animal with a trunk.");
    printf("First letter: ");
    scanf(" %c", &g);
    if (g == 'e' || g == 'E') {
        printf("Correct! It is %s.\n", word);
    } else {
        printf("Not correct. It is %s.\n", word);
    }
    return 0;
}
