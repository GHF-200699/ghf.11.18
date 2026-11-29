#include <stdio.h>

int main(void)
{
    int        a = 1;
    char       b[] = "xiaoming";
    float      c = 3.14f;
    double     d = 3.141592653;
    long long  e = 1000000000000LL;
    long long  f = 100000000000000000LL;

    printf("a = %d\n", a);
    printf("b = %s\n", b);
    printf("c = %f\n", c);
    printf("d = %lf\n", d);
    printf("e = %lld\n", e);
    printf("f = %lld\n", f);

    printf("sizeof(a)      = %zu\n", sizeof(a));
    printf("sizeof(b)      = %zu\n", sizeof(b));
    printf("sizeof(c)      = %zu\n", sizeof(c));
    printf("sizeof(d)      = %zu\n", sizeof(d));
    printf("sizeof(e)      = %zu\n", sizeof(e));
    printf("sizeof(f)      = %zu\n", sizeof(f));
    printf("sizeof(int)    = %zu\n", sizeof(int));
    printf("sizeof(char)   = %zu\n", sizeof(char));
    printf("sizeof(float)  = %zu\n", sizeof(float));
    printf("sizeof(double) = %zu\n", sizeof(double));
    printf("sizeof(long)   = %zu\n", sizeof(long));
    printf("sizeof(long long) = %zu\n", sizeof(long long));
    printf("sizeof(size_t) = %zu\n", sizeof(size_t));

    return 0;
}