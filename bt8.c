#include <stdio.h>

int main() {
    int a, b, tempA, tempB, UCLN, BCNN;

    // Nhap du lieu
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    // Kiem tra dieu kien hop le
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }

    // Luu lai gia tri ban dau
    tempA = a;
    tempB = b;

    // Tim UCLN bang thuat toan Euclid
    while (tempB != 0) {
        int r = tempA % tempB;
        tempA = tempB;
        tempB = r;
    }
    UCLN = tempA;

    // Tinh BCNN
    BCNN = (a * b) / UCLN;

    // In ket qua
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", a, b, BCNN);

    return 0;
}

