#include <stdio.h>

int main(void){
    
    int a, b, c, troca;

    printf("Digite três valores:\n");
    scanf("%d %d %d", &a, &b, &c);

    //Agora eu preciso descobrir qual o maior número, o médio e o menor número.

    //Aqui garante que 'a' sempre receba o maior valor.
    if(b > a){
        troca = a;
        a = b;
        b = troca;
    }
    if(c > a){
        troca = a;
        a = c;
        c = troca;
    }
    
    //Aqui faz com que 'b' seja verificado e receba o valor do meio pois lá em cima já foi trocado se necessário
    //aqui só ajusta o valor de b e c.
    if(b < c){
        troca = b;
        b = c;
        c = troca;
    }

    printf("A ordem ordenada é %d %d %d dos números.\n", c, b, a);

    return 0;
}