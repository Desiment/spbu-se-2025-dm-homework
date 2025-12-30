#include <stdio.h>
int n, k;
char alphabet[8];
int combination[8];
void print_comb(int pos, int start) {
    if (pos == k) {
        for (int i = 0; i < k; i++) {
            printf("%c", alphabet[combination[i]]);
            if (i < k - 1) printf(" ");
        }
        printf("\n");
        return;
    }
    for (int i = start; i < n; i++) {
        combination[pos] = i;
        print_comb(pos + 1, i + 1);
    }
}
int main() {
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) {
        scanf(" %c", &alphabet[i]);
    }
    print_comb(0, 0);
    printf("\n");

    return 0;
}
