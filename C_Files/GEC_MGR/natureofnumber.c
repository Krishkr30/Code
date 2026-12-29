#include <stdio.h>
int main(){
    int a;
    printf("Enter A number : ");
    scanf("%d",&a);
    if(a<0){
        printf("The given number is negative.\n");
    }if(a>0){
        printf("The given number is positive.\n");
    }
    return 0;
}