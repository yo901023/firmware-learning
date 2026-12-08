#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int global_init = 10;          /* 有初始值的全域變數 */
int global_uninit;             /* 沒有初始值的全域變數 */
const int global_const = 7;    /* const 全域變數 */

void deeper(void)
{
    int deep_local = 50;
    printf("[stack ] deeper 的區域變數  : %p\n", (void *)&deep_local);
}

int main(void)
{
    static int static_init = 20;   /* 有初始值的 static */
    static int static_uninit;      /* 沒有初始值的 static */
    int local = 30;                /* 區域變數 */
    const char *str = "hello";     /* 字串常數 */
    int *heap1 = malloc(sizeof(int));
    int *heap2 = malloc(sizeof(int));

    printf("[text  ] main 函式          : %p\n", (void *)main);
    printf("[rodata] 字串 \"hello\"       : %p\n", (void *)str);
    printf("[rodata] global_const       : %p\n", (void *)&global_const);
    printf("[data  ] global_init        : %p\n", (void *)&global_init);
    printf("[data  ] static_init        : %p\n", (void *)&static_init);
    printf("[bss   ] global_uninit      : %p\n", (void *)&global_uninit);
    printf("[bss   ] static_uninit      : %p\n", (void *)&static_uninit);
    printf("[heap  ] heap1              : %p\n", (void *)heap1);
    printf("[heap  ] heap2              : %p\n", (void *)heap2);
    printf("[stack ] main 的區域變數    : %p\n", (void *)&local);
    deeper();

    printf("\n全域未初始化的值：%d，static 未初始化的值：%d\n",
           global_uninit, static_uninit);

    printf("\nPID = %d，按 Enter 結束\n", getpid());
    getchar();

    free(heap1);
    free(heap2);
    return 0;
}
