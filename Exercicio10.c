#include <stdio.h>

int main(){
    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    if(numero%5 == 0){
        printf("O número é múltiplo de 5 \n");
    }else{
        printf("Não é múltiplo de 5 \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 10*/