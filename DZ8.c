#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    int n;
    double f = 1.0;
    printf("Программа вычисления факториала\n");
    printf("Введите целое число: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        f = f * i;
    }
    printf("%d! = %.0lf\n", n, f);
    return 0;
}
