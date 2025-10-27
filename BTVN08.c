#include <stdio.h>

int main(){

    int a,b,c;
    printf("nhap 3 canh cua tam giac:" );
    scanf("%d %d %d", &a, &b, &c);
    if(a > 0 && b > 0 && c > 0){
        printf("La 3 canh tam giac");
    }
    else {
         printf("Khong la 3 canh tam giac");
    }
    return 0;
}