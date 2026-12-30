#include <stdio.h>
#include <math.h>
// 打印水仙花数
void Funcction()
{
    for (int n = 0; n < 100000; n++)
    {
        int count = 0;
        int tmp = n; // 用tmp来代替n，不然n中的值又为零了
        while (tmp != 0)
        {
            count++; // 知道这个数有几位数
            tmp /= 10;
        }
        int sum = 0;
        tmp = n;
        while (tmp != 0)
        {
            sum += pow(tmp % 10, count);
            tmp /= 10;
        }
        if(sum == n)
        {
            printf("%d\n",sum);
        }
    }
}
int main()
{
    Funcction();
    return 0;
}