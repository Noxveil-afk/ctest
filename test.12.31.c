#include <stdio.h>
#include <math.h>
//使用函数输出水仙花数
//函数narcissistic判断number是否为水仙花数，是则返回1，否则返回0
//函数Print则打印开区间（m，n）之间的水仙花数，每个数字返回一行，题目保证100<=m<=n<=100000
 int narcissistic(int number)
 {
    if(number < 100)
    {
        return 0;
    }
    int count = 0;
    int tmp = number;
    while(tmp)
    {
        tmp/=10;
        count++;
    }
    tmp = number;
    int sum = 0;
    while(tmp)
    {
        sum += (int)pow(tmp%10,count);
        tmp/=10;
    }
    return number == sum;
 }

 void Print(int m,int n)
 {
    for(int i = m + 1;i < n;i++)
    {
    if(narcissistic(i))
    {
        printf("%d\n",i);
    }
    }
    
 }
int main()
{
    int m = 0;
    int n = 0;
    scanf("%d%d",&m,&n);
    if (narcissistic(m))
    {
        printf("%d is a narcissistic number\n",m);
    }
    Print(m,n);
    if(narcissistic(n))
    {
        printf("%d is a narcissistic number\n",n);
    }
    return 0;
}