
#include<stdio.h>
#include<string.h>
int main(){
    char a[15] = "hello world";
    char b[15] = "hello lahtp";

    printf("a is %p \n",a);
    printf("b is %p \n",b);

    printf("Enter the value :");
    scanf("%s", a);

    printf("a is %s \n",a);
    printf("b is %s \n",b);
    
    b[2]= 'H';
    printf("a is %s \n",a);
    printf("b is %s \n",b);
}
