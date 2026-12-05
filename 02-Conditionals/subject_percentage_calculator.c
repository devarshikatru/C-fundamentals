#include<stdio.h>
int main(){ 
    int marks1, marks2, marks3;
    float percentage;
    printf("Enter Marks Of Subject 1:\n");
    scanf("%d", &marks1);
    
    printf("Enter Marks Of Subject 2:\n");
    scanf("%d", &marks2);
    
    printf("Enter Marks Of Subject 3:\n");
    scanf("%d", &marks3);
    
    percentage = (marks1 + marks2 + marks3) / 3.0;
    if(marks1 < 33 || marks2 < 33 || marks3 < 33){
        printf("You are failed due to less marks in individual subject!!\n");
    }
    else if (percentage < 40){
        printf("You are failed due to less aggregate percentage\n");
}
   else {
    printf("You have passed!!\n");
    printf("Your Percentage is: %.2f\n", percentage);
}

return 0;
}