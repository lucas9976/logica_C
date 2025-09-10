// Online C compiler to run C program online
#include <stdio.h>

void ligarRobo() {
    printf("Robô ligado e pronto para operar!\n");
}

void desligarRobo() {
    printf("Robô desligado com segurança.\n");
}

void pegarPeca() {
    printf( "Robô pegou a peça da esteira.\n");
}

void soldarPeca() {
    printf("Robô realizou a soldagem da peça!\n");
}

void montarPeca() {
    printf("Robô montou a peça com sucesso!\n");
}


int main() {
   int opcao;
   
   do{
       
       // Exibe o menu
       printf("========= PAINEL DE CONTROLE DO ROBÔ INDUSTRIA =========\n");
 printf("1 - Ligar Robô\n");
 printf("2 - Desligar Robô\n");
 printf("3 - Pegar Robô\n");
 printf("4 - Soldar  Robô\n");
 printf("5 - Montar Robô\n");
 printf("0 - Sair\n");
 printf("Digite o número desejado: ");
 scanf("%d", &opcao); // soliitando o valor da variavel 
    
   
   // executa a função correspondente 
   
   switch (opcao) { 
       
       case 1: 
       ligarRobo();
       break;
       
       case 2: 
       desligarRobo();
       break;
       
       case 3:
       pegarPeca();
       break;
      
       case 4: 
       soldarPeca();
       break;
      
       case 5: 
       montarPeca();
       break;
       
       case 0: 
       printf("Saindo do painel de controle...");
       break; 
       
       default: 
       printf("Opção inválida. Tente novamente...\n");
   }
   
  } while (opcao != 0);
   
   
   
   
   
   
   
    return 0;
}