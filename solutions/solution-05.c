#include <stdio.h>

char symbols[8];
int n, k;
int combination[8];

void print_comb(int comb[], char sym[], int k) {
    for (int i = 0; i < k; i++) {
        printf("%c", sym[comb[i]]);
        if (i < k - 1)
            printf(" ");
    }
    printf("\n");
}

void generate(int pos, int start) {
    if (pos == k) {
        print_comb(combination, symbols, k);
        return;
    }

    for (int i = start; i < n; i++) {
        combination[pos] = i;
        generate(pos + 1, i + 1);
    }
}

int main() {
    scanf("%d %d", &n, &k);

    for (int i = 0; i < n; i++) {
        scanf(" %c", &symbols[i]);
    }

    generate(0, 0); //Запускает поиск всех комбинаций
    printf("\n");

    return 0;
}