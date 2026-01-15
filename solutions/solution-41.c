#include <stdio.h>
#include <string.h>

void sort(char a[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                char t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}
void gen(char a[], int n, int pos, int used[], char cur[]) {
    if (pos == n) {
        for (int i = 0; i < n; i++) {
            printf("%c", cur[i]);
            if (i < n - 1) printf(" ");
        }
        printf("\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        if (!used[i]) {
            used[i] = 1;
            cur[pos] = a[i];
            gen(a, n, pos + 1, used, cur);
            used[i] = 0;
        }
    }
}
int main() {
    int n;
    char a[9];
    int used[8] = {0};
    char cur[9];

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf(" %c", &a[i]);
    }
    a[n] = '\0';
    sort(a, n);
    gen(a, n, 0, used, cur);
    printf("\n");

    return 0;
}
