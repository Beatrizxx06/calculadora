#include <stdio.h>
int main() {
float num1, num2, resultado; 
    int opcao; 

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);
    printf("Digite o segundo numero: ");
    scanf("%f", &num2);
    printf("\nEscolha uma operacao:\n");
    printf("1 - Adicao\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

switch (opcao) {
    
    case 1:
    resultado = num1 + num2;
printf("\nResultado: %.2f + %.2f = %.2f\n", num1, num2, resultado);
    break;
    
    case 2:
    resultado = num1 - num2;
printf("\nResultado: %.2f - %.2f = %.2f\n", num1, num2, resultado);
    break;
    
    case 3:
    resultado = num1 * num2;
printf("\nResultado: %.2f * %.2f = %.2f\n", num1, num2, resultado);
    break;
    
case 4:
    if (num2 != 0) { // verifica divisão por zero
    resultado = num1 / num2;
printf("\nResultado: %.2f / %.2f = %.2f\n", num1, num2, resultado);
        } else {
            printf("\nErro: divisao por zero nao permitida.\n");
        }
        break;
default:
            printf("\nOpcao invalida. Tente novamente.\n");
        break;
    }
    return 0;
}
        
