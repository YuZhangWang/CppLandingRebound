/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:13:48
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

int main()
{
    int I;
    double M = 100, N;
    for (I = 1, N = 100; I <= 9; I++)
    {
        M += (N / 2.0) * 2;
        N = N / 2.0;
    }
    printf("第十次落地共经过米数=%lf\n", M);
    printf("第十次反弹高度=%lf\n", N / 2.0);
    return 0;
}