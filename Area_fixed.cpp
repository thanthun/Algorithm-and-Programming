#include <stdio.h>
int main() {

    int length = 5;   // fixed
    int width = 3;    // fixed
    int area;

    if(length < 0 || width < 0) {
        printf("Panjang / lebar tidak boleh digunakan");
        return 0;
    }

    area = length * width;
    printf("Panjang = %d\n", length);
    printf("Lebar   = %d\n", width);
    printf("Luas    = %d\n", area);

    return 0;
}
