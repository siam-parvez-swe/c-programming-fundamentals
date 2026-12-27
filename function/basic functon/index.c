#include<stdio.h>
void sum(int a, int b){
    scanf("%d %d", &a,&b);
    int s = a + b;
    printf("Sum of the two number is: %d",s);
}
int main()
{
    int a,b;
    sum(a, b);
    return 0;
}


