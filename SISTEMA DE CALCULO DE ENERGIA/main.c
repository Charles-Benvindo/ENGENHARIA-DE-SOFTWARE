#include <stdio.h>

int main(){
    
    float Quilo, Salar, valorQuilo, ValorPag, valorDesc;

    printf("Informe o salário:\n");
    scanf("%f", &Salar);
    printf("Informe o quanto de quilowatt é consumido:\n");
    scanf("%f", &Quilo);

    //LOGO APÓS ENTRAR OS DADOS VEM OS CÁLCULOS. PRECISO DESCOBRIR QUANTO É O VALOR DO QUILOWATT DIVIDINDO O SALARIO POR 5.
    //LOGO EM SEGUIDA CALCULAR O QUANTO A RESIDÊNCIA OU LOCAL GASTA, MULTIPLICANDO O VALOR DO QUILOWATT PELO QUILOWATT.
    
    valorQuilo = Salar / 5;
    ValorPag = valorQuilo * Quilo;
    valorDesc = ValorPag * 0.85;

    //DEPOIS EU MOSTRO O PROCESSAMENTO DESSES DADOS.

    printf("O valor de cada quilowatt é de:%.2f\n", valorQuilo);
    printf("O valor a ser pago pelo consumo é de:%.2f\n", ValorPag);
    printf("O valor com desconto de 15%% fica por:%.2f\n", valorDesc);

    return 0;
}