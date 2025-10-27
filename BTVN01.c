#include <stdio.h>

int main(){

    int n;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    if(n < 0)
    {
        printf("So ban vua nhap la so am.\n");
    }
    else
    {
        printf("So ban vua nhap la so duong.\n");
    }
    return 0;
}