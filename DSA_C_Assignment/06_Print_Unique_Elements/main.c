#include <stdio.h>
int main(void) {
    int n, a[1000], printed = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) if (a[i] == a[j]) count++;
        if (count == 1) {
            if (printed) printf(" ");
            printf("%d", a[i]);
            printed = 1;
        }
    }
    if (!printed) printf("No unique elements");
    printf("\n");
    return 0;
}
