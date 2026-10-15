#include <stdio.h>
int leapyear(int y) {
    if (y % 4 == 0 && y % 100 != 0 || y % 400 == 0) {
        return 1;
    } else {
        return 0;
    }
}
int main() {
    int y, m, t_m,d;
    printf("Enter a date (year month day): ");
    scanf("%d %d %d", &y, &m, &d);
    for (t_m = 1; t_m < m; t_m++) {
        if (t_m == 2) {
            if (leapyear(y)) {
                d += 29;
            } else {
                d += 28;
            }
        } else if (t_m == 4 || t_m == 6 || t_m == 9 || t_m == 11) {
            d += 30;
        } else {
            d += 31;
        }
    }
    printf("The day of the year is: %d\n", d);
}
