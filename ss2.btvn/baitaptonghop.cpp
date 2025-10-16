#include <stdio.h>
#include <math.h> // Can su dung ham pow()

int main() {
    // 1. Khai bao va khoi tao 3 bien so nguyen a, b va c
    int a = 5;
    int b = 3;
    int c = 2;

    // 2. Tinh ket qua cua bieu thuc
    // Bieu thuc co phep chia, vi vay nen luu ket qua vao bien kieu so thuc (double)
    // De dam bao phep tinh chinh xac, can ep kieu (type casting) mot trong cac toan hang
    // thanh so thuc truoc khi chia.

    // Tinh tu so: a^3 + 3bc
    // pow(a, 3) tra ve kieu double, nen tu so se la kieu double
    double tu_so = pow(a, 3) + 3.0 * b * c; 

    // Tinh mau so: a + b + c
    int mau_so_nguyen = a + b + c;
    
    // Tinh ket qua cuoi cung
    // Ep kieu mau_so_nguyen thanh double de phep chia la phep chia so thuc
    double ket_qua = tu_so / (double)mau_so_nguyen;

    // In ket qua ra man hinh
    printf("Gia tri cua a: %d\n", a);
    printf("Gia tri cua b: %d\n", b);
    printf("Gia tri cua c: %d\n", c);
    printf("Tu so (a^3 + 3bc) = %.2f\n", tu_so);
    printf("Mau so (a + b + c) = %d\n", mau_so_nguyen);
    printf("Ket qua bieu thuc (a^3 + 3bc) / (a + b + c) la: %.2f\n", ket_qua);

    return 0;
}
