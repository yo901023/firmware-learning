#include <stdio.h>
#include <stdint.h>
#include <limits.h>
int main(void)
{
    printf("char      : %zu bytes\n", sizeof(char));
    printf("short     : %zu bytes\n", sizeof(short));
    printf("int       : %zu bytes\n", sizeof(int));
    printf("long      : %zu bytes\n", sizeof(long));
    printf("long long : %zu bytes\n", sizeof(long long));
    printf("float     : %zu bytes\n", sizeof(float));
    printf("double    : %zu bytes\n", sizeof(double));
    printf("pointer   : %zu bytes\n", sizeof(int *));
    printf("\n--- stdint.h ---\n");
    printf("int8_t    : %zu bytes\n", sizeof(int8_t));
    printf("uint8_t   : %zu bytes\n", sizeof(uint8_t));
    printf("int16_t   : %zu bytes\n", sizeof(int16_t));
    printf("uint16_t  : %zu bytes\n", sizeof(uint16_t));
    printf("int32_t   : %zu bytes\n", sizeof(int32_t));
    printf("uint32_t  : %zu bytes\n", sizeof(uint32_t));
    printf("int64_t   : %zu bytes\n", sizeof(int64_t));
    printf("uint64_t  : %zu bytes\n", sizeof(uint64_t));
	printf("int   : %d ~ %d\n", INT_MIN, INT_MAX);
	printf("uint8 : 0 ~ %u\n", UINT8_MAX);
	printf("int8  : %d ~ %d\n", INT8_MIN, INT8_MAX);
    int8_t x = 127;
    x = x + 1;
    printf("255 + 1 = %u\n", x);
    return 0;
}
