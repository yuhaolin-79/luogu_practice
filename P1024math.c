#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, d;
    double as, bs, t, si;
    double x1, x2, x3;

    // C语言读取double类型：用scanf + %lf
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);

    // 盛金公式核心计算步骤（与原代码一致）
    as = b * b - 3 * a * c;
    bs = b * c - 9 * a * d;
    t = (2 * as * b - 3 * a * bs) / (2 * sqrt(as * as * as));
    si = acos(t);
    x1 = (-b - 2 * sqrt(as) * cos(si / 3)) / (3 * a);
    x2 = (-b + sqrt(as) * (cos(si / 3) + sqrt(3) * sin(si / 3))) / (3 * a);
    x3 = (-b + sqrt(as) * (cos(si / 3) - sqrt(3) * sin(si / 3))) / (3 * a);

    // C语言控制输出精度：用printf + %.2lf 实现固定2位小数
    // 按x1、x3、x2顺序输出，保证结果从小到大排列
    printf("%.2lf ", x1);
    printf("%.2lf ", x3);
    printf("%.2lf ", x2);

    return 0;
}