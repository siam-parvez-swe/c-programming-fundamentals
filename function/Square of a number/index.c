#include <stdio.h>

int sqr(int num){
    scanf("%d", &num);
    int result = num * num;
    return result;
}

int main()
{
    int num;

    int result = sqr(num);
    printf("The square of the number is: %d\n", result);
    return 0;
}