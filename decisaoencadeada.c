#include <stdio.h>
int main (){ 

    int nota;
    // >= 90: A
    // >= 80: B
    // >= 70: C
    // >= 60: D
    // < 60: F

    printf("digite sua nota:");
    scanf("%d", &nota);

    if (nota >= 90){
        printf("Parabens, voce tirou A!\n");
    } else if (nota >= 80){
        printf("Parabens, voce tirou B!\n");
    } else if (nota >= 70){
        printf("Voce tirou nota C!\n");
    } else if (nota >= 60){
        printf("Voce tirou nota D!\n");
    } else {
        printf("Infelizmente, voce tirou nota F!\n");
    }
    return 0;
}