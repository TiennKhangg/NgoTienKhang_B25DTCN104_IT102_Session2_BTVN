#include <stdio.h>

int main() {
    // short: Kieu so nguyen co dau, kich thuoc nho (thuong 2 byte), pham vi gia tri hep
    short bien_short = -100;

    // int: Kieu so nguyen co dau, kich thuoc mac dinh (thuong 4 byte), dung pho bien
    int bien_int = 50000;

    // long: Kieu so nguyen co dau, kich thuoc lon hon hoac bang int (thuong 4 hoac 8 byte)
    long bien_long = 123456789L;

    // long long: Kieu so nguyen co dau, kich thuoc lon nhat (toi thieu 8 byte)
    long long bien_long_long = 987654321012345LL;

    // unsigned short: Kieu so nguyen khong dau, kich thuoc nho (thuong 2 byte), chi chua so duong va so 0
    unsigned short bien_ushort = 65000;

    // unsigned int: Kieu so nguyen khong dau, kich thuoc mac dinh (thuong 4 byte), chi chua so duong va so 0
    unsigned int bien_uint = 4000000000U;

    // unsigned long: Kieu so nguyen khong dau, kich thuoc lon hon hoac bang unsigned int, chi chua so duong va so 0
    unsigned long bien_ulong = 3000000000UL;

    // unsigned long long: Kieu so nguyen khong dau, kich thuoc lon nhat (toi thieu 8 byte), chi chua so duong va so 0
    unsigned long long bien_ullong = 18446744073709551615ULL;

    // char: Kieu ky tu (thuong 1 byte), cung co the dung de luu tru so nguyen nho co dau
    char bien_char = 'A';

    // In gia tri cac bien de kiem tra
    printf("Gia tri cua cac bien da khoi tao:\n");
    printf("short: %hd\n", bien_short);
    printf("int: %d\n", bien_int);
    printf("long: %ld\n", bien_long);
    printf("long long: %lld\n", bien_long_long);
    printf("unsigned short: %hu\n", bien_ushort);
    printf("unsigned int: %u\n", bien_uint);
    printf("unsigned long: %lu\n", bien_ulong);
    printf("unsigned long long: %llu\n", bien_ullong);
    printf("char: %c (ma ASCII: %d)\n", bien_char, bien_char);

    return 0;
}
