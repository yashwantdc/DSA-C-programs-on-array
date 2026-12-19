#include <stdio.h>
int main(void) {
    int n, a[100], value, insertPos, deletePos;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d%d", &value, &insertPos);
    for (int i = n; i >= insertPos; i--) a[i] = a[i - 1];
    a[insertPos - 1] = value;
    n++;
    printf("After insertion: ");
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i == n-1 ? '\n' : ' ');
    scanf("%d", &deletePos);
    for (int i = deletePos - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    printf("After deletion: ");
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i == n-1 ? '\n' : ' ');
    return 0;
}
