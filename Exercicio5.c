#include <stdio.h>

int main(){
    float valor;

    printf("Digite o preço do produto: ");
    scanf("%f", &valor);

    if(valor >= 100){
        printf("Recebe desconto! \n");
    } else {
        printf("Sem desconto! \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 5*/