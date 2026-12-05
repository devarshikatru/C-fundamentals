#include<stdio.h>
int main()
{
int year;
printf("Enter the Year:\n");
scanf("%d", &year);

if(year % 4 == 0 && year % 100 != 0 || year % 400 == 0){
    printf("This is a Leap Year");
    
}
    else{
        printf("This is Not a Leap Year\n");
    }
    return 0;
}
