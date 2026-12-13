#include <stdio.h>
#include <stdlib.h>                     // necessário para rand() e srand()
#include <ctype.h>                      // necessário para toupper() e tolower()
#include <time.h>                       // necessário para time() (usado no srand)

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

/* Função que sorteia posições da string e transforma o caracter de cada
   posição sorteada em maiúsculo ou minúsculo (também sorteado).
   Parâmetros:
     - char *str -> a string que será ALTERADA (sem "const", pois a função escreve nela).
   Retorno: nenhum (void), pois a própria string do main é modificada. */
void transformaAleatorio (char *str){
    int tam = tamanhoString(str);       // tamanho da string (chamada: passa str como parâmetro)
    int i;                              // contador de quantos sorteios serão feitos
    int indice;                         // posição sorteada na string

    /* Parâmetros do for:
       1) i = 0     -> INICIALIZAÇÃO: começa o contador em 0.
       2) i < tam   -> CONDIÇÃO: faz "tam" sorteios (um número de sorteios
                       igual ao tamanho da string).
       3) i++       -> ATUALIZAÇÃO: soma 1 no contador a cada sorteio. */
    for (i = 0; i < tam; i++){
        /* rand() não recebe parâmetros: devolve um número inteiro aleatório.
           % tam -> resto da divisão por tam, que deixa o número entre 0 e tam-1,
                    ou seja, sempre uma posição VÁLIDA da string. */
        indice = rand() % tam;

        /* Parâmetro do if:
           rand() % 2 == 0 -> CONDIÇÃO: rand() % 2 só dá 0 ou 1.
                              É como "jogar uma moeda": 0 = maiúsculo, 1 = minúsculo. */
        if (rand() % 2 == 0){
            /* Parâmetro do toupper:
               str[indice] -> caracter que será convertido para maiúsculo. */
            str[indice] = toupper(str[indice]);
        } else {
            /* Parâmetro do tolower:
               str[indice] -> caracter que será convertido para minúsculo. */
            str[indice] = tolower(str[indice]);
        }
    }
}

int main(){
    char str[31];                       // vetor: 30 caracteres + 1 posição para o '\0'
    int i;                              // índice usado para tirar o '\n'

    /* Parâmetro do srand:
       time(NULL) -> hora atual em segundos. Serve de "semente" do sorteio,
                     e como a hora muda, o sorteio muda a cada execução.
                     (NULL é só o valor que o time() exige aqui, pode ignorar.) */
    srand(time(NULL));

    printf("Digite a string (max de 30 caracteres): ");   // pede a string

    /* Parâmetros do fgets (3, separados por vírgula):
       1) str   -> vetor onde a string lida será guardada.
       2) 31    -> máximo de posições que ele pode usar (30 caracteres + o '\0').
       3) stdin -> de onde ler: stdin é o teclado. */
    fgets(str, 31, stdin);

    /* O fgets guarda o '\n' (Enter) na string. Trocamos ele por '\0'.
       Parâmetros do for:
       1) i = 0                               -> começa na posição 0.
       2) str[i] != '\n' && str[i] != '\0'    -> continua enquanto não achar
                                                 o Enter nem o fim da string.
       3) i++                                 -> próxima posição. */
    for (i = 0; str[i] != '\n' && str[i] != '\0'; i++);
    str[i] = '\0';                      // coloca o fim da string no lugar do '\n'

    /* Parâmetro da chamada da função:
       str -> string do main, vai para o parâmetro "str" da função.
       Como vetor é passado pelo endereço, a função altera a string do main. */
    transformaAleatorio(str);

    printf("String transformada: %s\n", str);   // mostra o resultado

    return 0;
}