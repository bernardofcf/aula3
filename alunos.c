#include <stdio.h>

typedef struct
{
  char nome[50];
  float nota;
} Aluno;

void insertionSort(Aluno alunos[], int n)
{
  for (int i = 1; i < n; i++)
  {
    Aluno chave = alunos[i];
    int j = i - 1;

    while (j >= 0 && alunos[j].nota > chave.nota)
    {
      alunos[j + 1] = alunos[j];
      j = j - 1;
    }

    alunos[j + 1] = chave;
  }
}

void imprimirAlunos(Aluno alunos[], int n)
{
  printf("%-20s | %-6s\n", "NOME", "NOTA");

  for (int i = 0; i < n; i++)
  {
    printf("%-20s | %.2f\n", alunos[i].nome, alunos[i].nota);
  }
}

int main()
{
  int n = 10;
  Aluno alunos[n];

  for (int i = 0; i < n; i++)
  {
    printf("\nAluno %d\n", i + 1);

    printf("Nome: ");
    scanf(" %49[^\n]", alunos[i].nome);

    printf("Nota: ");
    scanf("%f", &alunos[i].nota);
  }

  insertionSort(alunos, n);

  printf("\nALUNOS ORDENADOS POR NOTA:\n");
  imprimirAlunos(alunos, n);

  return 0;
}