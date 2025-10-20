#include<stdio.h>
int main(){
    float celsius ,fahrenheit;
    printf (" moi ban nhap nhiet do hien tai celsius");
    scanf ("%d",&celsius);
    fahrenheit = (celsius*9/5)+32;
    printf (" nhiet do hien tai fahrennheit la : %f ",fahrenheit);
    return 0;
}