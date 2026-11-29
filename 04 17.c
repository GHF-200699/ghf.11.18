#include <stdio.h>
int main()
{
    float s1, s2, s3;
    printf("请输入三门成绩：");
    scanf("%f%f%f", &s1, &s2, &s3);
    double avg = (s1 + s2 + s3) / 3;
    printf("平均分：%.2f\n", avg);
    return 0;
}
