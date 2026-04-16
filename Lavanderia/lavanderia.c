#include <stdio.h>
#include <string.h>


void menu(char nome[100]) {
 
  printf("=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("Olá, %s, qual serviço deseja utilizar: \n", nome);
  printf("1 - Registrar peças de roupas\n");
  printf("2 - Situação das minhas roupas\n");
  printf("3 - Consultar valor\n");
  printf("4 - Sair\n");
}


void registro_roupas() {
 
  printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("      =-=-= Registro de roupas =-=-=     \n");
  printf("Digite a opção para o tipo de roupa que deseja registrar: \n");
  printf("1 - Peças básicas (dia a dia)\n");
  printf("2 - Peças pesadas\n");
  printf("3 - Roupas de cama\n");
  printf("4 - Roupas de banho\n");
  printf("5 - Roupas sociais\n");
  printf("6 - Outros...\n");
  printf("0 - Voltar\n");
}


void roupas_basicas() {
  printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("Digite o número da peça e a quantidade:\n");
  printf("1 - Camisa --------------------------- R$ 3,90\n");
  printf("2 - Bermuda/short -------------------- R$ 3,90\n");
  printf("3 - Roupas íntimas ------------------- R$ 2,90\n");
  printf("4 - Casacos (leve) ------------------- R$ 4,90\n");
  printf("5 - Calças --------------------------- R$ 4,90\n");
  printf("6 - Vestido (leve) ------------------- R% 3,90\n");
  printf("0 - Voltar\n");
}


void roupas_pesadas() {
  printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("Digite o número da peça e a quantidade:\n");
  printf("1 - Jaquetas ------------------------- R$ 5,90\n");
  printf("2 - Moletons ------------------------- R$ 4,90\n");
  printf("3 - Calças jeans --------------------- R$ 4,90\n");
  printf("4 - Coletes -------------------------- R$ 4,50\n");
  printf("0 - Voltar\n");
}


void roupas_cama() {
  printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("Digite o número da peça e a quantidade:\n");
  printf("1 - Edredom -------------------------- R$ 6,90\n");
  printf("2 - Lençol --------------------------- R$ 3,90\n");
  printf("3 - Fronha --------------------------- R$ 1,90\n");
  printf("0 - Voltar\n");
}


void roupas_banho() {
  printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("Digite o número da peça e a quantidade:\n");
  printf("1 - Toalha --------------------------- R$ 3,50\n");
  printf("2 - Toalha de rosto ------------------ R$ 1,80\n");
  printf("3 - Pano de chão --------------------- R$ 0,90\n");
  printf("0 - Voltar\n");
}


void roupas_sociais() {
  printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("Digite o número da peça e a quantidade:\n");
  printf("1 - Blazer --------------------------- R$ 6,90\n");
  printf("2 - Camisa social -------------------- R$ 4,90\n");
  printf("3 - Saias ---------------------------- R$ 3,90\n");
  printf("4 - Terno ---------------------------- R$ 15,90\n");
  printf("5 - Gravata -------------------------- R$ 2,90\n");
  printf("6 - Calça alfaiataria ---------------- R$ 4,90\n");
  printf("0 - Voltar\n");
}


void outros() {
  printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("Em desenvolvimento.\n");
}


void registrar_pecas(int vetor[], float preco[], int tamanho, void (*menu_func)(), float *total) {


  int tipo_pecas = -1;
  int quantidade;


  while (tipo_pecas != 0) {


    menu_func();
    scanf("%d", &tipo_pecas);


    if (tipo_pecas == 0)
      break;


    if (tipo_pecas >= 1 && tipo_pecas <= tamanho) {


      printf("Digite a quantidade de peças: \n");


      scanf("%d", &quantidade);


      vetor[tipo_pecas - 1] += quantidade;


      *total += quantidade * preco[tipo_pecas - 1];


      printf("Registrado! Agora total de peças: %d\n",
             vetor[tipo_pecas - 1]);


    } else {
      printf("Opção inválida!\n");
    }
  }
}


int main() {


  char nome[100];
  int option = -1;
  int res_opcao = -1;
  int tipo_pecas = -1;
  int quantidade;


  int pecas_basicas[6] = {0};
  int pecas_pesadas[4] = {0};
  int pecas_cama[3] = {0};
  int pecas_banho[3] = {0};
  int pecas_sociais[6] = {0};


  float preco_basicas[6] = {3.90, 3.90, 2.90, 4.90, 4.90, 3.90};
  float preco_pesadas[4] = {5.90, 4.50, 4.50, 4.50};
  float preco_cama[3] = {6.90, 3.90, 1.90};
  float preco_banho[3] = {3.50, 1.80, 0.90};
  float preco_sociais[6] = {6.90, 4.90, 3.90, 15.90, 2.90, 4.90};
  float total = 0;


  printf("=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
  printf("Bem vindo! Qual o seu nome? ");
  fgets(nome, 100, stdin);
  nome[strcspn(nome, "\n")] = '\0';


  while (option != 4) {


    menu(nome);
    scanf("%d", &option);


    switch(option) {                       // MENU PRINCIPAL


      case 1: {


      res_opcao = -1;


      while (res_opcao != 0) {


      registro_roupas();
      scanf("%d", &res_opcao);


      switch(res_opcao) {


        case 1:
          registrar_pecas(pecas_basicas, preco_basicas, 6, roupas_basicas, &total);
          break;


        case 2:
          registrar_pecas(pecas_pesadas, preco_pesadas, 4, roupas_pesadas, &total);
          break;


        case 3:
          registrar_pecas(pecas_cama, preco_cama, 3, roupas_cama, &total);
          break;


        case 4:
          registrar_pecas(pecas_banho, preco_banho, 3, roupas_banho, &total);
          break;


        case 5:
          registrar_pecas(pecas_sociais, preco_sociais, 6, roupas_sociais, &total);
          break;


        case 6:
          outros();
          break;
      }


      if (res_opcao == 0)
        break;
      }


        break;
      }


      case 2: {
        printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
        printf("No momento não conseguimos atualizar o status por aqui.\n");
        printf("Por isso, entrem contato via Whatsapp: +55 84 988169798\n");
        printf("Ou caso prefira, pode se comunicar pelo nosso instagram\n");
        printf("oficial: '@enxutalavanderia', obrigado pela compreensão.\n");
       break;
      }
     
      case 3: {
        printf("\n=-=-=-=-=-= ENXUTA LAVANDERIA =-=-=-=-=-=\n");
        printf("Sr(a) %s, o valor total a pagar é\nR$ %.2f\n\n\n\n", nome, total);
        break;
      }


      case 4:
        printf("Saindo...\n");
        break;


      default: {
        printf("Opção inválida.\n\n");
      }
    }
  }


  return 0;
}


