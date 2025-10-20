#include<stdio.h>
int main (){
    float diemtoan,diemvan , diemanh ;
    float diemtrungbinh;
    float tongdiem;
    printf (" nhap diem toan ");
    scanf ("%f",&diemtoan);
    printf (" nhap diem van ");
    scanf ("%f",&diemvan);
    printf (" nhap diem anh ");
    scanf ("%f",&diemanh);
    tongdiem = diemtoan + diemvan + diemanh ;
    diemtrungbinh = tongdiem / 3 ;
    printf (" diem trung binh la : %f \n" , diemtrungbinh);
    return 0;

}