#include <stdio.h>
int main(){
    // 1. Khai bao va khoi tao bien
    int number = 12345;
    int temp_number = number; // Dung bien tam thoi de thuc hien phep toan
    int sum = 0; // Bien luu tong cac chu so

    printf("So ban dau: %d\n", number);
    
    // 2. Su dung vong lap while de tach tung chu so
    printf("Qua trinh tach chu so:\n");
    
    // Vong lap tiep tuc cho den khi temp_number bang 0
    while (temp_number > 0) {
        // Lay chu so cuoi cung (toan tu chia lay du %)
        int digit = temp_number % 10;
        
        // Cong chu so vua tach vao tong
        sum = sum + digit;
        
        printf("  Chu so vua tach: %d, Tong hien tai: %d\n", digit, sum);

        // Loai bo chu so cuoi cung (toan tu chia nguyen /)
        temp_number = temp_number / 10;
    }

    // 3. In ket qua cuoi cung
    printf("-----------------------------------\n");
    printf("Tong cac chu so cua %d la: %d\n", number, sum);

    return 0;
}
