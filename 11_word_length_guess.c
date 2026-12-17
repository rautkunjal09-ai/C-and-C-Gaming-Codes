#include <stdio.h>
#include <string.h>

int main(void) {
    char word[] = "computer";
    int g, n = (int)strlen(word);

    printf("=== Game 11: Word Length Guess | Kunjal Raut ===\n");
    printf("Guess the word length: ");
    scanf("%d", &g);
    printf("Word: %s\n", word);
    puts(g == n ? "Correct!" : "Incorrect!");
    return 0;
}
