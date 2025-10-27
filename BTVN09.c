#include <stdio.h>

int main(){
    int day;
    int month;
    int year;
    printf("Nhap ngay, thang,nam: ");
    scanf("%d,%d,%d", &day, &month, &year);
  
    if(day <= 0 && day > 31 || year <= 0 || month <= 0 && month > 12){
        printf("Ngay, thang, nam khong hop le.\n");
        return 1;
    }


    switch(month){
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            if(day > 31){
                printf("Ngay, thang, nam khong hop le.\n");
                return 1;
            }
            break;
        case 4: case 6: case 9: case 11:
            if(day > 30){
                printf("Ngay, thang, nam khong hop le.\n");
                return 1;
            }
            break;
        case 2:
            if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
                if(day > 29){
                    printf("Ngay, thang, nam khong hop le.\n");
                    return 1;
                }
            } else {
                if(day > 28){
                    printf("Ngay, thang, nam khong hop le.\n");
                    return 1;
                }
            }
            break;
    }
     printf("Ngay, thang, nam hop le.\n");
    return 0;
}