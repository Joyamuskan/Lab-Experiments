#include <stdio.h>

int add(int a,int b) { return a+b;}
int sub(int a,int b) { return a-b;}
int mul(int a,int b) { return a*b;}
float division(float a,float b){ return a/b;}

int main()
{
    float a,b;
    int choice;
    printf("enter two numbers:");
    scanf("%f%f",&a,&b);
    
    printf("\n 1.addition");
    printf("\n 2.subtraction");
    printf("\n 3.multiplication");
    printf("\n 4.division");
    
    printf("\n enter your choice:");
    scanf("%d",&choice);
    
    switch(choice)
    {
         case 1:
            printf("addition: %d",add(a,b));
             break;
         case 2:
            printf("subtraction:%d",sub(a,b));
            break;
         case 3:
            printf("multiplication: %d",mul(a,b));
            break;
         case 4:
           if(b==0)
             printf("division is not possible");
           else
             printf("division:%f",division(a,b));
             break;
         default:
            printf("invalid option");
    
    }
    return 0;
}
