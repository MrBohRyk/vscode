#include <cstdio>
#include <cmath>

int main() {
    double P, r, t;   // P - сума, r - річна ставка у %, t - роки
    int choice, n;    // choice - вибір, n - нарахувань на рік

    // 1) Ввід
    printf("Введіть початкову суму (P): ");
    scanf("%lf", &P);

    printf("Введіть річну ставку у %% (наприклад 5): ");
    scanf("%lf", &r);

    printf("Виберіть період нарахування:\n");
    printf(" 1 - щомісяця\n 2 - щокварталу\n 3 - щороку\n");
    scanf("%d", &choice);

    // 2) Перетворюємо вибір у n
    if (choice == 1)      n = 12;
    else if (choice == 2) n = 4;
    else                  n = 1;

    printf("Введіть час у роках (t): ");
    scanf("%lf", &t);

    // 3) Обчислення
    double r_dec = r / 100.0;                      // % -> дріб
    double A = P * pow(1.0 + r_dec / n, n * t);    // A = P(1 + r/n)^(n*t)

    // 4) Вивід
    printf("\nМайбутня сума A: %.2f\n", A);
    printf("Заробіток:       %.2f\n", A - P);

    return 0;
}
