#include <stdio.h>
int main()
{
    float principal, time, rate, si, total_amount;

printf("Enter Principal Amount, Time (IN YEARS), Rate:\n");
scanf("%f %f %f", &principal, &time, &rate);

si = (principal * time * rate) / 100.0;
total_amount = si + principal;

printf("Your Simple Interest is = %.2f\n", si);
printf("Your Total Amount is  = %.2f\n", total_amount);

return 0;
}
