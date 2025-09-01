#include<stdio.h>
int main(){
    int a;
    printf("enter a: ");
    scanf("%d" ,&a);
    int b;
    printf("enter b: ");
    scanf("%d" ,&b);
    int c;
    printf("enter c: ");
    scanf("%d" ,&c);

    if (a>b && a>c){
        printf("a is greater");
        
    }
    if (b>a && b>c)
     printf("b is greater");
    else{
        printf("c is greater " );
    }
    return 0;
}