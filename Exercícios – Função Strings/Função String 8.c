#include <stdio.h>

/* Função que apaga todas as ocorrências de um caracter em uma string.
   Parâmetros:
     - char *str -> a string que será ALTERADA (sem "const", pois a função escreve nela).
     - char c    -> o caracter que queremos apagar.
   Retorno: nenhum (void), pois a própria string do main é modificada. */
void apagaCaracter (char *str, char c){
    int i;                              // índice de LEITURA: percorre a string original
    int k = 0;                          // índice de ESCRITA: próxima posição livre na string nova

    /* Parâmetros do for (3 partes separadas por ';'):
       1) i = 0          -> INICIALIZAÇÃO: começa na posição 0.
       2) str[i] != '\0' -> CONDIÇÃO: continua enquanto não chegou no fim da string.
       3) i++            -> ATUALIZAÇÃO: passa para a próxima posição. */
    for (i = 0; str[i] != '\0'; i++){
        /* Parâmetro do if:
           str[i] != c -> CONDIÇÃO: o caracter da posição i é DIFERENTE do que
                          queremos apagar? Se sim, ele deve ser mantido. */
        if (str[i] != c){
            str[k] = str[i];            // copia o caracter para a posição k (puxa para frente)
            k++;                        // avança a posição de escrita
        }
        // se for igual a c, não copia nada: o caracter é "pulado" e some
    }

    str[k] = '\0';                      // novo fim da string (ela ficou menor)
}

int main(){
    char str[31];                       // vetor: 30 caracteres + 1 posição para o '\0'
    char c;                             // caracter que será apagado
    int i;                              // índice usado para tirar o '\n'

    printf("Digite a string (max de 30 caracteres): ");   // pede a string

    /* Parâmetros do fgets (3, separados por vírgula):
       1) str   -> vetor onde a string lida será guardada.
       2) 31    -> máximo de posições que ele pode usar (30 caracteres + o '\0').
       3) stdin -> de onde ler: stdin é o teclado. */
    fgets(str, 31, stdin);

    /* O fgets guarda o '\n' (Enter) na string. Trocamos ele por '\0'.
       Parâmetros do for:
       1) i = 0                            -> começa na posição 0.
       2) str[i] != '\n' && str[i] != '\0' -> continua enquanto não achar
                                              o Enter nem o fim da string.
       3) i++                              -> próxima posição. */
    for (i = 0; str[i] != '\n' && str[i] != '\0'; i++);
    str[i] = '\0';                      // coloca o fim da string no lugar do '\n'

    printf("Digite o caracter a ser apagado: ");   // pede o caracter

    /* Parâmetros do scanf (2, separados por vírgula):
       1) "%c" -> formato: diz que vai ler UM caracter.
       2) &c   -> endereço da variável c, onde o caracter lido será guardado. */
    scanf("%c", &c);

    /* Parâmetros da chamada da função (a ordem deve ser a mesma da definição):
       1) str -> string do main, vai para o parâmetro "str" da função.
                 Como vetor é passado pelo endereço, a função altera a string do main.
       2) c   -> caracter do main, vai para o parâmetro "c" da função. */
    apagaCaracter(str, c);

    printf("String sem o caracter '%c': %s\n", c, str);   // mostra o resultado

    return 0;
}