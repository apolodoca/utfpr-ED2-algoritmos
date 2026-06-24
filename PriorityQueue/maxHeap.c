#include <stdio.h>
#include <stdlib.h>

int pai (int i) {
   return (i - 1)/2;
}

int esquerda (int i) {
   return (i * 2) + 1;
}

int direita (int i) {
   return (i * 2) + 2;
}

    void trocar (int V[], int a, int b) {
        int aux = V[a];
            V[a] = V[b];
            V[b] = aux;
        }   

    void imprimir (int V[], int size) {
        int i;
        for (i = 0; i < size; i++) {
            printf("%d ", V[i]);
        }
            printf("\n");
        }
    void maxHeapify(int V[],int size, int i){
        int maior = i;
        if(esquerda(i) < size && V[esquerda(i)] > V[maior]){
            maior = esquerda(i);
        }
        if(direita(i)<size && V[direita(i)] > V[maior]){
            maior = direita(i);
        }
        if(maior!=i){
            trocar(V,i,maior);
            maxHeapify(V,size,maior);
        }
    }
    void heapDecreaseKey(int V[],int i,int chave,int size){
        if(chave > V[i]){
            printf("Operacao invalida");
        }
        else{
            V[i] = chave;
            maxHeapify(V, size, i);
        }
    }
int main () {

   int size = 12;

   int v[] = {15, 13, 9, 5, 12, 8, 7, 4, 0, 6, 2, 1};

   imprimir (v, size);

   /*Modificando a chave da posição 0 para o valor 1!*/   
   heapDecreaseKey (v, 0, 1, size);
   
   printf ("After decrease-key: \n");
   imprimir (v, size);

   return 0;
    }

