#include <stdio.h>
#include <stdint.h>

int main(){
	int a = -1;
	unsigned int b = 1;
    if (a < b)
        printf("實驗 1：-1 < 1\n");
    else
        printf("實驗 1：-1 >= 1 ???\n");
        
    int n = -1;
    if (n < sizeof(int))
        printf("實驗 2：-1 < 4\n");
    else
        printf("實驗 2：-1 >= 4 ???\n");
        /* 實驗 3：換成 8 位元的型別 */
    int8_t c = -1;
    uint8_t d = 1;
    if (c < d)
        printf("實驗 3：-1 < 1\n");
    else
        printf("實驗 3：-1 >= 1 ???\n");
    for (unsigned int i = 3; i >= 0; i--) {
        printf("i = %u\n", i);
    }
    return 0;

}
