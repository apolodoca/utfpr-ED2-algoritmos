#include "arvoreBinaria.h"


Arvore* cria_arv_vazia (void) {
   return NULL;
}

Arvore* constroi_arv (char c, Arvore *e, Arvore *d) {
   Arvore *no = (Arvore*)malloc(sizeof(Arvore));
   no->info = c;
   no->esq = e;
   no->dir = d;
   return no;
}

int verifica_arv_vazia (Arvore *a) {
   return (a == NULL);
}

void arv_libera (Arvore* a) {
   if (!verifica_arv_vazia(a)) {
      arv_libera (a->esq);
      arv_libera (a->dir);
      free(a);
   }
}

//========= Exercício 2 - pré-ordem ==== (R,E,D)
void preOrder(Arvore *a){
    printf("%c ", a->info );
    if(!verifica_arv_vazia(a->esq)){
        preOrder(a->esq);
    }
    if(!verifica_arv_vazia(a->dir)){
         preOrder(a->dir);
    }
}

//========= Exercício 2 - in-ordem ==== (E,R,D)
void inOrder(Arvore *a){

    if(!verifica_arv_vazia(a->esq)){
        inOrder(a->esq);
    }
    
    printf("%c ", a->info );
    
    if(!verifica_arv_vazia(a->dir)){
         inOrder(a->dir);
    }
}

//========= Exercício 2 - pós-ordem ==== (E,D,R)
void postOrder(Arvore *a){

    if(!verifica_arv_vazia(a->esq)){
        postOrder(a->esq);
    }
    if(!verifica_arv_vazia(a->dir)){
         postOrder(a->dir);
    }
    printf("%c ", a->info );
}

//========= Exercício 3 - pertence ====
int pertenceArv(Arvore *a, char c){
    if( a->info == c ){
        return 1;
    };
    if(!verifica_arv_vazia(a->esq)){
        pertenceArv(a->esq, c);
    }
    if(!verifica_arv_vazia(a->dir)){
         pertenceArv(a->dir, c);
    }
    return 0;

}

//========= Exercício 4 - conta nós ====
int contaNosArv(Arvore *a,int *n){
    *n = *n +1;
    if(!verifica_arv_vazia(a->esq)){
        contaNosArv(a->esq, n);
    }
    if(!verifica_arv_vazia(a->dir)){
         contaNosArv(a->dir, n);
    }
    return *n;
}

//========= Exercício 5 - calcula altura ====



//========= Exercício 6 - conta folhas ====



int main (int argc, char *argv[]) {

   Arvore *a = constroi_arv ('a',
       constroi_arv('b',
       cria_arv_vazia(),
       constroi_arv('d', cria_arv_vazia(),cria_arv_vazia())
     ),
     constroi_arv('c',
       constroi_arv('e',cria_arv_vazia(),cria_arv_vazia()),
       constroi_arv('f',cria_arv_vazia(),cria_arv_vazia())
     )
   );	
   preOrder(a);
   printf("\n");
   inOrder(a);
   printf("\n");
   postOrder(a);
   printf("\n");
   printf("%d ",pertenceArv(a, 'a'));
   printf("\n");
   int n = 0;
   int *p = &n;
   printf("%d ", contaNosArv(a, p));

   arv_libera (a);

 

   return 0;
}

