
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int sayi, tahmin, deneme = 0;
    
    
    srand(time(0));
    sayi = rand() % 100 + 1;

    printf("1-100 arasinda bir sayi tuttum. Tahmin edin!\n");

    do {
        printf("Tahmininizi girin: ");
        scanf("%d", &tahmin);
        deneme++;

        if(tahmin < sayi) {
            printf("Daha buyuk bir sayi deneyin.\n");
        } else if(tahmin > sayi) {
            printf("Daha kucuk bir sayi deneyin.\n");
        } else {
            printf("Tebrikler! %d denemede bildiniz.\n", deneme);
        }
    } while(tahmin != sayi);

    return 0;
}
