#include <stdio.h>

int main() {
    char s[1000];
    scanf("%999s", s);          /* reads one word; use fgets for spaces */

    int seen[256] = {0};
    char result[1000];
    int k = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (!seen[ch]) {
            seen[ch] = 1;
            result[k++] = s[i];
        }
    }
    result[k] = '\0';

    printf("%s\n", result);
    return 0;
}
