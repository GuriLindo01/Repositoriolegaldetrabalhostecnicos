#include <stdio.h>

int main(){
    float salario;

    printf("Digite o seu salário: ");
    scanf("%f", &salario);

    if(salario < 2000){
        printf("Você tem direito ao auxílio! \n");
    }else{
        printf("Você não tem direito à auxílio nenhum! \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 9*/