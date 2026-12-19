#include <stdio.h>
int main(void) {
    int n, a[1000], b[1000], m = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < m; j++)
            if (b[j] == a[i]) { found = 1; break; }
        if (!found) b[m++] = a[i];
    }
    for (int i = 0; i < m; i++)
        printf("%d%c", b[i], i == m - 1 ? '\n' : ' ');
    return 0;
}
