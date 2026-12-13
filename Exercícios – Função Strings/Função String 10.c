#include <stdio.h>

/* Função que calcula o tamanho de uma string (conta os caracteres até o '\0').
   Parâmetros:
     - const char *str -> a string que será medida (só lida, por isso o "const").
   Retorno (int): quantidade de caracteres da string. */
int tamanhoString (const char *str){
    int i;                              // índice: posição atual da string

    /* Parâmetros do for (3 partes separadas por ';'):
       1) i = 0          -> INICIALIZAÇÃO: começa na posição 0.
       2) str[i] != '\0' -> CONDIÇÃO: continua enquanto não chegou no fim da string.
       3) i++            -> ATUALIZAÇÃO: passa para a próxima posição.
       O corpo é vazio (;) porque só queremos que o i avance até o '\0'. */
    for (i = 0; str[i] != '\0'; i++);

    return i;                           // i vale o tamanho da string
}

/* Função que concatena (junta) a string fonte no fim da string destino,
   igual ao strcat(destino, fonte).
   Parâmetros:
     - char *destino      -> string que será ALTERADA: vai receber a fonte no final.
                             Sem "const", pois a função escreve nela.
                             Precisa ter espaço suficiente para as duas strings + '\0'.
     - const char *fonte  -> string que será copiada para o final do destino.
                             Só é lida, por isso o "const".
   Retorno: nenhum (void), pois o resultado fica guardado em destino. */
void concatenaString (char *destino, const char *fonte){
    int i;                              // índice: posição atual na fonte
    int k = tamanhoString(destino);     // índice de escrita: começa no '\0' do destino
                                        // (chamada: passa destino como parâmetro)

    /* Parâmetros do for (3 partes separadas por ';'):
       1) i = 0          -> INICIALIZAÇÃO: começa na primeira posição da fonte.
       2) fonte[i] != '\0' -> CONDIÇÃO: continua enquanto não chegou no fim da fonte.
       3) i++            -> ATUALIZAÇÃO: passa para o próximo caracter da fonte. */
    for (i = 0; fonte[i] != '\0'; i++){
        destino[k] = fonte[i];          // copia o caracter da fonte para o fim do destino
        k++;                            // avança a posição de escrita no destino
    }

    destino[k] = '\0';                  // novo fim da string (ela ficou maior)
}

int main(){
    char str1[61];                      // destino: 60 caracteres + '\0' (espaço para juntar as duas)
    char str2[31];                      // fonte: 30 caracteres + '\0'
    int i;                              // índice usado para tirar o '\n'

    printf("Digite a primeira string (max de 30 caracteres): ");   // pede a 1ª string

    /* Parâmetros do fgets (3, separados por vírgula):
       1) str1  -> vetor onde a string lida será guardada.
       2) 31    -> máximo de posições que ele pode usar (30 caracteres + o '\0').
                   O vetor tem 61, mas lemos só 30 para sobrar espaço para a 2ª string.
       3) stdin -> de onde ler: stdin é o teclado. */
    fgets(str1, 31, stdin);

    /* O fgets guarda o '\n' (Enter) na string. Trocamos ele por '\0'.
       Parâmetros do for:
       1) i = 0                              -> começa na posição 0.
       2) str1[i] != '\n' && str1[i] != '\0' -> continua enquanto não achar
                                                o Enter nem o fim da string.
       3) i++                                -> próxima posição. */
    for (i = 0; str1[i] != '\n' && str1[i] != '\0'; i++);
    str1[i] = '\0';                     // coloca o fim da string no lugar do '\n'

    printf("Digite a segunda string (max de 30 caracteres): ");   // pede a 2ª string

    /* Parâmetros do fgets: mesmos da leitura anterior, mas agora guardando em str2. */
    fgets(str2, 31, stdin);

    /* Mesmo for de antes, agora para tirar o '\n' da str2. */
    for (i = 0; str2[i] != '\n' && str2[i] != '\0'; i++);
    str2[i] = '\0';                     // coloca o fim da string no lugar do '\n'

    /* Parâmetros da chamada da função (a ordem deve ser a mesma da definição):
       1) str1 -> string do main, vai para o parâmetro "destino" da função.
                  Como vetor é passado pelo endereço, a função altera a str1 do main.
       2) str2 -> string do main, vai para o parâmetro "fonte" da função.
                  Ela não é alterada. */
    concatenaString(str1, str2);

    printf("String concatenada: %s\n", str1);   // mostra o resultado

    return 0;
}