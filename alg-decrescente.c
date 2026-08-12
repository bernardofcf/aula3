#include <stdio.h>

// Função que implementa o Insertion Sort
void insertionSort(int arr[], int n)
{
  // Começa do segundo elemento (índice 1)
  for (int i = 1; i < n; i++)
  {
    int chave = arr[i]; // Elemento atual a ser posicionado
    int j = i - 1;

    // Move os elementos do array que são maiores que a chave
    // para uma posição à frente de sua posição atual
    while (j >= 0 && arr[j] > chave)
    {
      arr[j + 1] = arr[j];
      j = j - 1;
    }
    // Insere a chave na posição correta
    arr[j + 1] = chave;
  }
}

void insertionSortDec(int arr[], int n)
{
  for (int i = 1; i < n; i++)
  {
    int chave = arr[i];
    int j = i - 1;
    while (j >= 0 && arr[j] < chave)
    {
      arr[j + 1] = arr[j];
      j = j - 1;
    }
    arr[j + 1] = chave;
  }
}

// Função auxiliar para imprimir o array
void imprimirArray(int arr[], int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

int main()
{
  int arr[] = {12, 11, 13, 5, 6};
  int n = sizeof(arr) / sizeof(arr[0]); // Calcula o tamanho do array

  printf("Array original: \n");
  imprimirArray(arr, n);

  insertionSort(arr, n);

  printf("Array ordenado: \n");
  imprimirArray(arr, n);

  return 0;
}