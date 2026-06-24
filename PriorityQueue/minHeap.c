#include <stdio.h>
#include <stdlib.h>

int pai(int i){
    return (i/2)-1;
}
int direita(int i){
    return i*2 + 1;

}
int esquerda(int i){
    return i*2 + 2;
}
void troca(int V[], int a, int b){
    int aux = V[a];
    V[a] = V[b];
    V[b] = aux;
}
void minHeapify(int V[],int size,int i){
    e = esquerda(i);
    d = direita(i);
    menor = V[i];

    if(d < size && V[i] > v[d]){
        menor = d;
    }
    if(e < size && V[menor] > V[e] ){
        menor = e;
    }
    if(i != menor){
        troca(V,i,menor);
        minHeapify(V,size,menor);
    }
}
void buildMinHeap(int V[],int size){
    for(int i = size/2-1;int i > 0;i--){
        minHeapify(V,size,i);
    }

}
int extractMinimum(int V[], int* size){
    int minimum = V[0];
    V[0]=V[*size-1];
    (*size)--;
    minHeapify(V,*size,0);
    return min;

}





void decreaseKeyValue(int V[],int chave, int size,int i){
    if(chave > v[i]){
        printf("operacao invalida");
    }
    else{
        V[i] = chave;
        minHeapify(V,size,i);
    }
}




