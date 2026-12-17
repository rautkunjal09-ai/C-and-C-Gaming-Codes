#include <stdio.h>
#include <string.h>

int main(void) {
    char ans[20];
    const char seq[] = "5831";

    printf("=== Game 24: Memory Sequence | Kunjal Raut ===\n");
    printf("Memorise: %s\nEnter sequence: ", seq);
    scanf("%19s", ans);
    puts(strcmp(ans, seq) == 0 ? "Excellent memory!" : "Sequence mismatch");
    return 0;
}
