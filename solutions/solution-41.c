#include <stdio.h>
char a[8];
int used[8];
char res[8];
int n;
void gen(int k) {
    if (k == n) {
        for (int i = 0; i < n; i++) {
            printf("%c", res[i]);
            if (i < n - 1) printf(" ");
        }
        printf("\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        if (!used[i]) {
            used[i] = 1;
            res[k] = a[i];
            gen(k + 1);
            used[i] = 0;
        }
    }
}
int main() {
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf(" %c", &a[i]);
        used[i] = 0;
    }
    gen(0);
    printf("\n");

    return 0;
}
