#include <stdio.h>
#include <string.h>
int main(void)
{
    char s[] = "ab\0cd";
    printf("s = %s\n", s);
    printf("strlen(s) = %zu\n", strlen(s));
    printf("sizeof(s) = %zu\n", sizeof(s));

    char arr_ok[] = {'a','b','c','\0'};
    char arr_bad[] = {'a','b','c'};
    printf("合格字符串：%s\n", arr_ok);
    printf("不合格数组（乱码）：%s\n", arr_bad);
    return 0;
}
