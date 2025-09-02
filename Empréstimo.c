#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

float rendaMensal;
float valorEmprestimo;
char historicoCredito;
char estabilidadeEmprego;
int valorEntrada;
int comparacao = 0;

int main()
{
  // Comando para limpar a tela
  system("clear");
  printf(" ** Empréstimo Financeiro **\n");

  // Input das informações para o programa.
  printf("Digite a sua renda mensal..............................................:");
  scanf("%f", &rendaMensal);

  printf("Digite o valor do empréstimo...........................................:");
  scanf("%f", &valorEmprestimo);

  printf("Digite seu histórico de crédito (B=Bom, R=Ruim)........................:");
  scanf(" %c", &historicoCredito);

  printf("Digite a sua estabilidade no emprego (E=Estável, I=Instável)...........:");
  scanf(" %c", &estabilidadeEmprego);

  printf("Digite o valor da entrada..............................................:");
  scanf("%d", &valorEntrada);

  // Verificação para um empréstimo <= a 30% da renda mensal.
  if (valorEmprestimo <= 0.3 * rendaMensal)
  {
    comparacao += 10;
  }
  else
  {
    printf("Atenção: O valor do empréstimo é maior que 30%% da sua renda.\n");
  }

  // Verificação do histórico de crédito.

  if (historicoCredito == 'B' || historicoCredito == 'b')
  {
    comparacao += 10;
  }
  else if (historicoCredito == 'R' || historicoCredito == 'r')
  {
    printf("Atenção: Seu histórico de crédito ruim.\n");
  }
  else
  {
    printf("Atenção: Histórico de crédito tem uma resposta inválida.\n");
  }

  // Verificação da estabilidade de emprego.

  if (estabilidadeEmprego == 'E' || estabilidadeEmprego == 'e')
  {
    comparacao += 10;
  }
  else if (estabilidadeEmprego == 'I' || estabilidadeEmprego == 'i')
  {
    printf("Atenção: Seu emprego é instável\n");
  }
  else
  {
    printf("Atenção: Estabilidade de emprego tem uma resposta inválida.\n");
  }

  // Verificação do valor de entrada do empréstimo.
  if (valorEntrada <= 0.3 * valorEmprestimo)
  {
    comparacao += 10;
  }
  else
  {
    printf("Atenção: O valor da entrada do empréstimo é maior que 30%% do valor total do empréstimo.\n");
  }

  // Decisão final sobre o empréstimo.
  if (comparacao >= 40)
  {
    printf("Parabéns seu empréstimo foi aprovado!\n");
  }
  else
  {
    printf("Infelizmente seu empréstimo for recusado.\n");
  }

  printf("Fim do Programa! \n");

  return 0;
}