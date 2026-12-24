#include<stdio.h>
int main()
{
    float kelvin,fahrenheit,celsius,n;
    int o;
    printf("\n1 fahrenheit to celsius");
    printf("\n2 fahrenheit to kelvin");
    printf("\n3 celsius to fahrenheit");
    printf("\n4 celsius to kelvin");
    printf("\n5 kelvin to celsius");
    printf("\n6 kelvin to fahrenheit");
    printf("\nenter a temperature:");
    scanf("%f",&n);
    printf("enter case:");
    scanf("%d",&o);
    switch(o)
    {
case 1:
        {
        //fahrenheit to celsius 
         celsius=(n-32)*5/9;
          printf("%.2fF=%.2fC",n,celsius);
          break;
        }
case 2:
        {
        //fahrenheit to kelvin 
         kelvin=(n-32)*5/9+273.15;
          printf("%.2fF=%.2fK",n,kelvin);
          break;
        }
case 3:
        {
        //celsius to fahrenheit 
         fahrenheit=(n*9/5)+32;
          printf("%.2fC=%.2fF",n, fahrenheit); 
          break;
        }
case 4:
        {
        //celsius to kelvin
         kelvin=n+273.15;
          printf("%.2fC=%.2fK",n,kelvin); 
          break;
        }
case 5:
        {
        //Kelvin to celsius 
         celsius=n-273.15;
          printf("%.2fK=%.2fC",n,celsius); 
          break;
        }
case 6:
        {
        //Kelvin to fahrenheit 
         fahrenheit=(n-273.15)*9/5+32;
          printf("%.2fK=%.2fF",n, fahrenheit); 
          break;
        }
default:
        {
        printf("invalid case"); 
        }
        }
    return 0;
    }