#include<stdio.h>
float saldo = 0;
float valor;
int opcao;
void saque();
void verificar_saldo();
void deposito();
int main(void){
 
 switch (opcao)
 {
 case 1:
    verificar_saldo();
    break;
 case 2 :
    saque();
    break;
 case 3 :
    deposito();
    break;
 case 4 :
    printf("saindo !");
    break;
 default:
 printf("valor invalido");
    break;
 }

 do
 {
    int menucaixa();
    scanf("%d", &opcao);
 } while (opcao != 4);
    printf("Obrigrado pelo uso !");

    return 0;
}

int menucaixa(){
    printf("================\n");
    printf("Caixa Eletronico");
    printf("================\n");
    printf("1 - exibir saldo\n");
    printf("2 - realizar saque\n");
    printf("3 - realizar deposito\n");
    printf("4 - sair do caixa\n");
    printf("=================\n");
}