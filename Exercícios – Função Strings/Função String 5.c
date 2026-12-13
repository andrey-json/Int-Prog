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

/* Função que verifica se uma string é palíndromo.
   Parâmetros:
     - const char *str -> a string a ser verificada (só lida).
   Retorno (int): 1 se for palíndromo, 0 se não for. */
int ehPalindromo (const char *str){
    int tam = tamanhoString(str);       // tamanho da string (chamada: passa str como parâmetro)
    int i;                              // índice que anda do início para o fim
    int palindromo = 1;                 // começa assumindo que É palíndromo

    /* Parâmetros do for:
       1) i = 0         -> INICIALIZAÇÃO: começa na primeira letra.
       2) i < tam / 2   -> CONDIÇÃO: só precisa percorrer METADE da palavra,
                           pois cada letra é comparada com a sua "espelhada".
       3) i++           -> ATUALIZAÇÃO: avança para a próxima letra do início. */
    for (i = 0; i < tam / 2; i++){
        /* Parâmetro do if:
           str[i] != str[tam - 1 - i] -> CONDIÇÃO: compara a letra da posição i
           com a letra espelhada (a que está i posições antes do fim).
           Se forem DIFERENTES, não é palíndromo. */
        if (str[i] != str[tam - 1 - i]){
            palindromo = 0;             // achou letras diferentes: não é palíndromo
        }
    }

    return palindromo;                  // devolve 1 (é) ou 0 (não é)
}

int main(){
    char palavra[31];                   // vetor: 30 caracteres + 1 posição para o '\0'
    int i;                              // índice usado para tirar o '\n'

    printf("Digite a palavra (max de 30 caracteres): ");   // pede a palavra

    /* Parâmetros do fgets (3, separados por vírgula):
       1) palavra -> vetor onde a string lida será guardada.
       2) 31      -> máximo de posições que ele pode usar (30 caracteres + o '\0').
       3) stdin   -> de onde ler: stdin é o teclado. */
    fgets(palavra, 31, stdin);

    /* O fgets guarda o '\n' (Enter) na string. Se ele ficasse, "arara\n"
       seria comparada como se tivesse 6 letras e daria errado.
       Então percorremos até achar o '\n' e trocamos por '\0' (fim da string).
       Parâmetros do for:
       1) i = 0                                    -> começa na posição 0.
       2) palavra[i] != '\n' && palavra[i] != '\0' -> continua enquanto não achar
                                                      o Enter nem o fim da string.
       3) i++                                      -> próxima posição. */
    for (i = 0; palavra[i] != '\n' && palavra[i] != '\0'; i++);
    palavra[i] = '\0';                  // coloca o fim da string no lugar do '\n'

    /* Parâmetro da chamada da função:
       palavra -> string do main, vai para o parâmetro "str" da função.
       O valor devolvido (1 ou 0) decide qual mensagem mostrar. */
    if (ehPalindromo(palavra)){
        printf("A palavra '%s' e um palindromo!\n", palavra);
    } else {
        printf("A palavra '%s' nao e um palindromo.\n", palavra);
    }

    return 0;
}