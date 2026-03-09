#include <stdio.h>

float celsiusToFahrenheit(float c){
    return (c * 9 / 5) + 32;
}
float fahrenheitToCelsius(float f){
     return (f - 32) * 5 / 9;
}
int main(){


    float c = 25.0f;
    float f = 77.0f;

    printf("C BEFORE CHANGE %.2f\n",c);
    printf("f BEFORE CHANGE %.2f\n",f);

    float newF = celsiusToFahrenheit(c);
    float newC = fahrenheitToCelsius(f);

    printf("C AFTER CHANGE = NEW F %.2f\n",newF);
    printf("f AFTER CHANGE = NEW C %.2f\n",newC);
}
