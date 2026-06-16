#include <stdio.h>

int main(){
    int idade;
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade < 18){
        printf("Menor de idade. Não pode tirar habilitação! \n");
    } else {
        printf("Maior de idade. Pode tirar habilitação! \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 14*/