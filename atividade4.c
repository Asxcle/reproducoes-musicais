#include <stdio.h>
#include <locale.h>
#include <windows.h>

#define listaMusicas 10
#define magenta "\x1b[38;5;174m"
#define azul "\x1b[38;5;146m"
#define reset "\x1b[0m"

// Estrutura para armazenar informações das músicas do Sleep Token
typedef struct
{
  const char *nome;
  int reprodrucoes;
} SleepToken;
// Estrutura para armazenar informações das músicas do Matue
typedef struct
{
  const char *nome;
  int reprodrucoes;
} Matue;

ListarMusicas(Matue musicasMatue[], SleepToken musicasToken[]){
  int i;
  printf("\nMúsicas do Sleep Token:\n");
  for (i = 0; i < listaMusicas; i++)
  {
    printf("%d. %s - Reproduções: %d\n", i + 1, musicasToken[i].nome, musicasToken[i].reprodrucoes);
  }

  printf("\nMúsicas do Matue:\n");
  for (i = 0; i < listaMusicas; i++)
  {
    printf("%d. %s - Reproduções: %d\n", i + 1, musicasMatue[i].nome, musicasMatue[i].reprodrucoes);
  }

} 

int main()
{
  SetConsoleOutputCP(65001); // UTF-8

  SleepToken musicasToken[listaMusicas] =
      {
          {magenta "Emergence" reset, 0},
          {"Take Me Back To Eden", 0},
          {"The Summoning", 0},
          {"Rain", 0},
          {azul "Mine" reset, 2},
          {magenta "Dangerous" reset, 0},
          {magenta "Look To Windward" reset, 0},
          {"Ascensionism", 0}};

  Matue musicasMatue[listaMusicas] =
      {
          {azul "Quer Voar" reset, 0},
          {"333", 0},
          {"like this", 0},
          {"A morte do autotune", 0},
          {azul "Anos Luz" reset, 2},
          {"melhor dia", 0},
          {"M4", 0},
          {"Cidade 2000", 0}
      };
  int opcao;
  

  do
  {
    printf("cls");
    printf("=======================================\n\n");
    printf("Menu de Audiência\n\n");
    printf("=======================================\n\n");
    printf("1 - Sleep Token\n");
    printf("2 - Matheus Aguiar Brasileiro\n");
    printf("0 - Sair\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
      system("cls");
      reproducoesSleepToken(musicasToken);
      break;
    case 2:
      system("cls");
      reproducoesMatue(musicasMatue);
      break;
    
    default:
      break;
    }

  } while (opcao != 0);

  return 0;
}
