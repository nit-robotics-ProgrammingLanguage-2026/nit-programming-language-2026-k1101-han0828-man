#include <stdio.h>

int main(void)
{
    int n, count = 0;
    static int composite[100001] = {0};

    if (scanf("%d", &n) != 1 || n < 0 || n > 100000) {
        return 1;
    }

    for (int i = 2; i * i <= n; i++) {
        if (composite[i] == 0) {
            for (int j = i * i; j <= n; j += i) {
                composite[j] = 1;
            }
        }
    }

    for (int i = 2; i <= n; i++) {
        if (composite[i] == 0) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
