// SISTEMA DE CONVERÇÃO DE MEDIDAS

#include <stdio.h>

    //ENTRADA

int main(){
    int pes = 0;
    float jardas = 0;
    float polegadas = 0;

    printf("Digite a unidade de medida em pes:\n");
    scanf("%d", &pes);

    //PROCESSAMENTO

    polegadas = pes * 12;
    jardas = pes / 3;

    //SAIDA

    printf("---FAZENDO A CONVERÇÃO---\n");
    printf("A medida em jardas é: %.2f\n", jardas);
    printf("A medida em polegadas é: %.2f\n", polegadas);

    return 0;
}