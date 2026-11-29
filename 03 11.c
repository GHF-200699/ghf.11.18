#include <stdio.h>
int main(void)
{
    char ch;
    printf("请输入一个小写字母:");
    scanf("%c",&ch);

    char upper = ch - 'a' + 'A';
    printf("对应的大写字母:%c\n",upper);
    return 0;
}


#include <stdio.h>
int main(void)
{
    char ch;
    printf("请输入一个大写字母:");
    scanf("%c",&ch);

    char lower = ch - 'A' + 'a';
    printf("对应的小写字母:%c\n",lower);
    return 0;
}



#include <stdio.h>
int main(void)
{
    char ch;
    printf("请输入一个字符数字：");
    scanf("%c", &ch);

    int num = ch - '0';   
    printf("对应的整数：%d\n", num);
    return 0;
}
