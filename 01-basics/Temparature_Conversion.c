#include <stdio.h>
int main()
{
    float celcius, farenheit, converted_f;
printf("Enter the Farenheit\n");
scanf("%f", &farenheit);

celcius = 5.0/9.0 * (farenheit - 32.0);
printf("%.2f\n", celcius);

return 0;
}