#include <stdio.h>

int main() {
    int n, dao = 0, temp;

    // Nhap so nguyen
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // Neu la so am thi doi thanh duong
    if (n < 0) {
        n = -n;
    }

    // Dao nguoc so de in tu trai sang phai
    temp = n;
    while (temp > 0) {
        dao = dao * 10 + temp % 10;
        temp /= 10;
    }

    // In tung chu so
    printf("Cac chu so la: ");
    while (dao > 0) {
        printf("%d ", dao % 10);
        dao /= 10;
    }
    printf("\n");

    return 0;
}

