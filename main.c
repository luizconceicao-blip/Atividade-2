#include <stdio.h>

int main(void) 
{
char nome[30];     
float nota1, nota2, nota3;


printf("Nome do aluno: ");
scanf("%29s", nome);

printf("Digite a primeira nota (valor de 0 a 10): ");
scanf("%f", &nota1);

printf("Digite a segunda nota (valor de 0 a 10): ");
scanf("%f", &nota2);

printf("Digite a terceira nota (valor de 0 a 10): ");
scanf("%f", &nota3);



if (nota1 < 0.0f || nota1 > 10.0f ||
    nota2 < 0.0f || nota2 > 10.0f ||
    nota3 < 0.0f || nota3 > 10.0f ) {
printf("Nota invalida.\n"); 

return 1;
} 

float media = (nota1 + nota2 + nota3)/3;

if (media >= 7.0f) {
printf("sua média é %f \n", media);
printf("estado: Aprovado.\n");
} else if (media >= 5.0f) {
printf("sua média é %f \n", media);   
printf("estado: Recuperacao.\n");
} else {
printf("sua média é %f \n", media);  
printf("estado: Reprovado.\n");
}

 return 0;
}