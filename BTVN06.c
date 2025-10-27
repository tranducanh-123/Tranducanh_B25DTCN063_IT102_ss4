#include <stdio.h>

int main(){

    float oldIndex, newIndex, usedAmount, Price;
    printf("Nhap chi so cu, moi: ");
    scanf("%f %f", &oldIndex, &newIndex);
    usedAmount = newIndex - oldIndex;
    if(usedAmount >= 0 && usedAmount < 50){
        Price = usedAmount * 10000;
    }
    else if (usedAmount >= 50 && usedAmount < 100)
    {
        Price = 50 * 10000 + (usedAmount - 50) * 15000;
    }
    else if (usedAmount >= 100 && usedAmount < 150)
    {
        Price = 50 * 10000 + 50 * 15000 + (usedAmount - 50) * 20000;
    }
    else if (usedAmount >= 150 && usedAmount < 200)
    {
        Price = 50 * 10000 + 50 * 15000 + 50 * 20000 + (usedAmount - 150) * 25000;
    }
    else {
        Price = 50 * 10000 + 50 * 15000 + 50 * 20000 + 50 * 25000 + (usedAmount - 200) * 30000;
    }
    printf("So tien dien phai tra: %.2f\n", usedAmount * Price);
    return 0;
}