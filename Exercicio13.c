#include <stdio.h>

int main(){
    float valor;

    printf("Digite o preço do produto: ");
    scanf("%f", &valor);

    if(valor >= 500){
        printf("Precisa de autorização \n");
    } else {
        printf("Não precisa de autorização \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 13*/