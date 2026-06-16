#include <stdio.h>

int main (){
int numero1;
int numero2;

printf("Digite o primeiro numero: ");
scanf("%d", &numero1);
printf("Digite o segundo numero: ");
scanf("%d", &numero2);

if(numero1 > numero2){
printf("O número 1 é o maior \n");
} else if (numero1 == numero2){
printf("Os números são iguais \n");
} else {
printf("O número 2 é o maior \n");
}
return 0;
}

/*Gustavo Vinicius Blazius;
3° Tec;
Exercício 12*/