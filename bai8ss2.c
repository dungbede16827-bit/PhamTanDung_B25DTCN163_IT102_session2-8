#include <stdio.h>
int main () {
	
    int number = 12345;    // khai bao va khoi tao bien number
    int result = 0;        // bien de luu ket qua dao nguoc

    while (number > 0) {
        int socuoi = number % 10;   // lay chu so cuoi cung
        result = result * 10 + socuoi;  // ghep chu so vao ket qua
        number = number / 10;          // bo chu so cuoi di
    }

    printf("So dao nguoc la: %d\n", result);

    
	return 0;
}
