#include<stdio.h>
void main() {
    float cel,kel,fah,ans;
    printf("Enter the Temperature in Celsius : ");
    scanf("%f",&cel);
    kel = cel+273.15;
    fah = cel*1.80+32.00;
    printf("%f %f ",kel,fah);
}
