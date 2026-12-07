#include <stdio.h>

int main() {
    int r, c;
    scanf("%d %d", &r, &c);

    int m[100][100];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &m[i][j]);

    for (int i = 0; i < r; i++) {
        int max = m[i][0];
        for (int j = 1; j < c; j++)
            if (m[i][j] > max)
                max = m[i][j];
        printf("Largest in row %d = %d\n", i + 1, max);
    }
    return 0;
}
