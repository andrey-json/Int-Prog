#include <stdio.h>

/* Função que constrói o vetor OC com as posições onde o caracter aparece na string.
   Parâmetros:
     - const char *str -> a string onde vamos procurar (só lida, por isso o "const").
     - char c          -> o caracter que queremos localizar.
     - int *OC         -> vetor de inteiros onde as posições serão guardadas.
                          A função ESCREVE nele, por isso não tem "const".
   Retorno: nenhum (void), pois o resultado fica guardado no vetor OC. */
void buscaOcorrencias (const char *str, char c, int *OC){
    int i;                              // índice: posição atual na string
    int k = 0;                          // índice: próxima posição livre no vetor OC

    /* Parâmetros do for (3 partes separadas por ';'):
       1) i = 0          -> INICIALIZAÇÃO: começa na posição 0 da string.
       2) str[i] != '\0' -> CONDIÇÃO: continua enquanto não chegou no fim da string.
       3) i++            -> ATUALIZAÇÃO: passa para a próxima posição. */
    for (i = 0; str[i] != '\0'; i++){
        /* Parâmetro do if:
           str[i] == c -> CONDIÇÃO: o caracter da posição i é o procurado? */
        if (str[i] == c){
            OC[k] = i;                  // guarda a POSIÇÃO i (não o caracter) no vetor OC
            k++;                        // avança para a próxima posição livre de OC
        }
    }

    OC[k] = -1;                         // marca o final do vetor (e serve também se não achou nada)
}

int main(){
    char str[31];                       // vetor: 30 caracteres + 1 posição para o '\0'
    char c;                             // caracter procurado
    int OC[32];                         // vetor de posições: no pior caso 30 ocorrências + o -1
    int i;                              // índice usado para mostrar o vetor OC

    printf("Digite a string (max de 30 caracteres): ");   // pede a string

    /* Parâmetros do fgets (3, separados por vírgula):
       1) str   -> vetor onde a string lida será guardada.
       2) 31    -> máximo de posições que ele pode usar (30 caracteres + o '\0').
       3) stdin -> de onde ler: stdin é o teclado. */
    fgets(str, 31, stdin);

    printf("Digite o caracter: ");      // pede o caracter

    /* Parâmetros do scanf (2, separados por vírgula):
       1) "%c" -> formato: diz que vai ler UM caracter.
       2) &c   -> endereço da variável c, onde o caracter lido será guardado. */
    scanf("%c", &c);

    /* Parâmetros da chamada da função (a ordem deve ser a mesma da definição):
       1) str -> string do main, vai para o parâmetro "str" da função.
       2) c   -> caracter do main, vai para o parâmetro "c" da função.
       3) OC  -> vetor do main, vai para o parâmetro "OC" da função.
                 Como vetor é passado pelo endereço, a função altera o OC do main. */
    buscaOcorrencias(str, c, OC);

    printf("OC = { ");                  // abre a exibição do vetor

    /* Parâmetros do for:
       1) i = 0          -> INICIALIZAÇÃO: começa na posição 0 de OC.
       2) OC[i] != -1    -> CONDIÇÃO: continua até encontrar o marcador -1.
       3) i++            -> ATUALIZAÇÃO: passa para a próxima posição de OC. */
    for (i = 0; OC[i] != -1; i++){
        printf("%d ", OC[i]);           // mostra cada posição guardada
    }

    printf("-1 }\n");                   // mostra o marcador de final e fecha

    return 0;
}