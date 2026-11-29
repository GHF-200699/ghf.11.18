#include <stdio.h>
int main(void)
{
    int n;
    printf("请输入一个三位数：");
    scanf("%d", &n);
    int bai = n / 100;
    int shi = n / 10 % 10;
    int ge = n % 10;
    printf("百位：%d,十位：%d,个位：%d\n", bai, shi, ge);
    return 0;
}
