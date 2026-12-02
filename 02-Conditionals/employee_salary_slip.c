#include <stdio.h>

int main()
{
    float basic, hra, da, pf, gross, net;
    printf("Enter the Basic Income:\n");
    scanf("%f", &basic);
    
    if (basic < 10000){
        hra = basic  * 0.10;
        da = basic * 0.20;
        
    }else if(basic <=20000){
        hra = basic  * 0.15;
        da = basic * 0.30;
    }
    else{hra = basic  * 0.20;
        da = basic * 0.40;
    }
    pf = 0.12 * basic;
    gross = basic + hra + da;
    net = gross - pf;
    
   printf("hra = %.2f\n", hra);
   printf("da = %.2f\n", da);
   printf("pf = %.2f\n", pf);
   printf("gross = %.2f\n", gross);
   printf("net = %.2f\n", net);
   
    
    

    return 0;
}