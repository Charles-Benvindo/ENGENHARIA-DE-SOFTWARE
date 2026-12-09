#include <stdio.h>

void main(){
    
int valorSaque;
int val100, val50, val10, val5, val1;
    printf("---------------------------\n"
           "      SISTEMA DE BANCO     \n"
           "---------------------------\n");

    printf("Informe o valor do saque:\n");
    scanf("%d", &valorSaque);

    if(valorSaque < 10 || valorSaque > 600){
        printf("Valor digitado inválido!");
    }
    else
    
//Aqui temos o processamento dos dados. Os val(numero) guardam o quanto seus respectivos valores
//"cabem" neles, e o valorDaque ali está sendo atualizado para a próxima verificação, e ele começa
//do maior pro menor pra poupar lógica e otimizar a tarefa, o famoso método guloso.

    val100 = valorSaque / 100;
    valorSaque %= 100;
    val50 = valorSaque / 50;
    valorSaque %= 50;
    val10 = valorSaque / 10;
    valorSaque %= 10;
    val5  = valorSaque / 5;
    valorSaque %= 5;
    val1 = valorSaque;

    if(val100 > 0){printf("Será fornecido %d notas de 100\n", val100);}
    if(val50 > 0){printf("Será fornecido %d notas de 50\n", val50);}
    if(val10 > 0){printf("Será fornecido %d notas de 10\n", val10);}
    if(val5 > 0){printf("Será fornecido %d notas de 5\n", val5);}
    if(val1 > 0){printf("Será fornecido %d notas de 1\n", val1);}
    
    return;
}