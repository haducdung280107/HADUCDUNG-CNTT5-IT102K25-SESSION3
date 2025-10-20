#include<stdio.h>
#include<math.h>
int main (){
    float dodaicanhday , chieucao ;
    printf (" nhap do dai tai day");
    scanf ("%f",&dodaicanhday);
    printf(" nhap chieu cao hinh tam giac");
    scanf ("%f",&chieucao);
    float dientich = (dodaicanhday * chieucao) / 2;
    printf (" dien tich hinh tam giac la: %.2f", dientich);
    return 0;
}