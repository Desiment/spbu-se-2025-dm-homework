#include <stdio.h>

#define MAX 8

char X[MAX];
int n, k;
char combination[MAX];

// рекурсивная функция для генерации сочетаний
void generate(int start, int pos) {
    if (pos == k) {
        // вывод текущего сочетания
        for (int i = 0; i < k; i++) {
            if (i > 0) printf(" ");
            printf("%c", combination[i]);
        }
        printf("\n");
        return;
    }

    for (int i = start; i < n; i++) {
        combination[pos] = X[i];
        generate(i + 1, pos + 1);
    }
}

int main() {
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) {
        scanf(" %c", &X[i]);
    }

    generate(0, 0);
    printf("\n");
    return 0;
}
