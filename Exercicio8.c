#include <stdio.h>

int main(){
    int temperatura;

    printf("Digite a temperatura atual: ");
    scanf("%d", &temperatura);

    if(temperatura > 30){
        printf("E o sol está muito quente!! \n");
    }else{
        printf("O céu está tão lindo azul! \n");
    }
    return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 8*/