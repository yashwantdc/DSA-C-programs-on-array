#include <stdio.h>
#define MAXN 1000000
int a[MAXN];
int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = a[left];
        a[left] = a[right];
        a[right] = temp;
        left++;
        right--;
    }
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i == n-1 ? '\n' : ' ');
    return 0;
}
