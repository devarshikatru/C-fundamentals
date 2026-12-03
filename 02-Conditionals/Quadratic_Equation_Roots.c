#include<stdio.h>
#include<math.h>
double a, b, c, d, r1, r2, real_part, imag_part;
int main(){
printf("Please Enter Coefficients of a Quadratic Equation a,b,c:\n");
scanf("%lf %lf %lf", &a, &b, &c);

if(a == 0){
    printf("a cannot be 0 as this is a Quadratic Equyation");
    return 1;
}
d = (b * b) - (4 * a * c);

if(d > 0){
    printf("The Quadratic Equation has two real and different roots:\n");
    r1 = (-b +sqrt(d)) / (2.0 * a);
    r2 = (-b -sqrt(d)) / (2.0 * a);
    printf("Root 1 = %.2f\n", r1);
    printf("Root 2 = %.2f\n", r2);
}
else if(d == 0){
    printf("The Quadratic Equation has two real and Equal:\n");
    r1 = -b / (2.0 * a);
    printf("Root 1 & Root 2 = %.2f\n", r1);
}
else{
    printf("The Quadratic Equation has complex and conjugate roots:\n");
    real_part = -b / (2.0 * a);
    imag_part = sqrt(-d) / (2.0 * a);
    printf("Root 1 = %.2f + %.2fi\n", real_part, imag_part);
        printf("Root 2 = %.2f - %.2fi\n", real_part, imag_part);
}
return 0;
}

    

