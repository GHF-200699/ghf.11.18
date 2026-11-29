#include <stdio.h>
int main(void)
{
    double height, weight,bmi;
    printf("请输入身高（米）、体重（千克）：");
    scanf("%lf %lf",&height,&weight);
    bmi=weight/(height*height);
    printf("BMI=%.lf\n",bmi);
    return 0;
}