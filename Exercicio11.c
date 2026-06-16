#include <stdio.h>

int main(){
    float nota1;
    float nota2;
    float nota3;

    printf("Digite sua primeira nota: ");
    scanf("%f", &nota1);
    printf("Digite sua primeira nota: ");
    scanf("%f", &nota2);
    printf("Digite sua primeira nota: ");
    scanf("%f", &nota3);

    if((nota1 + nota2 + nota3)/3 >=6){
        printf("Passou de ano!! \n");
    }else{
        printf("Reprovou! \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 11*/