#include <stdio.h>

int main() {
    int number = 12345;
    int original_number =  number;
    int result = 0;
    int digit;
    printf("So nguyen ban dau: %d\n", original_number);

while (number > 0) {
    digit = number % 10;
    result = result * 10 + digit;
    number = number / 10;
    }

    printf("so sau khi dao nguoc la %d\n", result);

    return 0;
}
