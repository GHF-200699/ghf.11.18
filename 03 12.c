#include <stdio.h>
#include <string.h>
int main(void)
{
    printf("a\tb\nc");
    printf("\n长度:%zu\n", strlen("ab\0cd"));
    return 0;
}



#include <stdio.h>
#include <string.h>   // strlen 函数需要这个头文件

int main(void)
{
    // 打印 a\tb\nc 看效果
    printf("a\tb\nc");
    /*
    \t 是制表符，相当于按一次Tab
    \n 是换行
    输出样子：
    a       b
    c
    */

    // 计算字符串 "ab\0cd" 的长度
    char str[] = "ab\0cd";
    size_t len = strlen(str);
    /*
    strlen 碰到 \0（空字符）就停止统计
    a、b 是前面两个字符，\0 是结束标记，不算长度
    后面 c d 不再统计，所以结果是 2
    */
    printf("\nstrlen(\"ab\\0cd\") = %zu\n", len);

    return 0;
}

