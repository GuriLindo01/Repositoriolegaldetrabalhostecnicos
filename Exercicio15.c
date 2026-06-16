#include <stdio.h>

int main(){
    int numero1;
    int numero2;

    printf("Digite o primeiro número: ");
    scanf("%d", &numero1);
    printf("Digite o segundo número: ");
    scanf("%d", &numero2);

    if(numero1 > numero2){
        printf("O número 1 é maior. \n");
        printf("O número 2 é menor \n");
    }else{
        printf("O número 2 é maior. \n");
        printf("O número 1 é menor \n");
    }

    if(numero1%2 == 0){
        printf("O primeiro número é par \n");
    }else{
        printf("O primeiro número é ímpar! \n");
    }

    if(numero2%2 == 0){
        printf("O segundo número é par \n");
    }else{
        printf("O segundo número é ímpar! \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 15*/