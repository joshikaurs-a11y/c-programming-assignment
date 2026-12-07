#include <stdio.h>

int main() {
    long long n;
    scanf("%lld", &n);

    if (n < 0) n = -n;          /* ignore sign */

    long long product = 1;
    if (n == 0) product = 0;    /* digit of 0 is 0 */

    while (n > 0) {
        product *= n % 10;
        n /= 10;
    }

    printf("%lld\n", product);
    return 0;
}
