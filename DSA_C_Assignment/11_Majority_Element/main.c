#include <stdio.h>
int main(void) {
    int n, x, candidate = 0, count = 0, a[100000], frequency = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (count == 0) candidate = a[i];
        count += (a[i] == candidate) ? 1 : -1;
    }
    for (int i = 0; i < n; i++) if (a[i] == candidate) frequency++;
    printf("%d\n", frequency > n / 2 ? candidate : -1);
    return 0;
}
