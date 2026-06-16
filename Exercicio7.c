#include <stdio.h>

int main(){
    int senha = 2025;
    int tentativa;

    printf("Digite a senha: ");
    scanf("%d", &tentativa);

    if(tentativa == senha){
        printf("Senha correta! \n");
    }else{
        printf("Senha incorreta! Tente novamente \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 7*/