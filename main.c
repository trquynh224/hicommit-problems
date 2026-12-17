
#include <stdio.h>

int main() {
    int d, m, y;
    int soNgay;
    scanf("%d%d%d", &d, &m, &y);
    if (m < 1 || m > 12 || y < 1) {
        printf("INVALID");
        return 0;
    }
    if (m == 2) {
        if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) {
            soNgay = 29;
        } else {
            soNgay = 28;
        }
    } 
    else if (m == 4 || m == 6 || m == 9 || m == 11) {
        soNgay = 30;
    } 
    else {
        soNgay = 31;
    }

    if (d >= 1 || d <= soNgay || y < 1  ) {
        printf("INVALID");
    } else {
        printf("VALID");
    }

    return 0;
}
