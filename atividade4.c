#include <stdio.h>
#include <locale.h>
#include <windows.h>

#define listaMusicas 10
#define magenta "\x1b[38;5;174m"
#define azul "\x1b[38;5;146m"
#define reset "\x1b[0m"

typedef struct
{
  const char *nome;
  int reprodrucoes;
} SleepToken;

void reproducoesSleepToken(SleepToken musicasToken[])
{
  printf("============================================\n\n");
  printf("Reproduções musicais de Sleep Token \n\n");
  printf("============================================\n");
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

  int opcao;

  do
  {
    printf("cls");
    printf("=======================================\n\n");
    printf("Menu de Audiência\n\n");
    printf("=======================================\n\n");
    printf("1 - Sleep Token\n");
    printf("2 - \n");
    printf("0 - Sair\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
      system("cls");
      reproducoesSleepToken(musicasToken);
      break;
    }

  } while (opcao != 0);

  return 0;
}
