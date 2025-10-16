#include <stdio.h>

int main() {
    // Khai báo và khoi tao hai bien so nguyên
    int soThuNhat = 15;      // Bien so nguyen thu nhat
    int soThuHai = 25;       // Bien so nguyen thu hai
    
    // Tính tong cua hai bien và luu ket qua vào bien khác
    int tong = soThuNhat + soThuHai;  // Su dung toan tu cong (+) de tinh tong
    
    // In k?t qu? ra màn hình
    printf("So thu nhat: %d\n", soThuNhat);
    printf("So thu hai: %d\n", soThuHai);
    printf("Tong cua hai so: %d + %d = %d\n", soThuNhat, soThuHai, tong);
    
    return 0;
}

