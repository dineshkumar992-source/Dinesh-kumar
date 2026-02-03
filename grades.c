#include <stdio.h>
int main() 
{
    int marks;
    printf("enter the marks:");
    scanf("%d",&marks);
    if(marks>=90&&marks<=100){
        printf("A Grade");
    }
    else if(marks>=80&&marks<=89){
        printf("B Grade");
    }
    else if(marks>=70&&marks<=79){
        printf("C Grade");
    }
    else{
        printf("Fail");
    }
    return 0;
}