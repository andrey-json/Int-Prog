#include <stdio.h>

/* Função que conta quantas vezes um caracter aparece em uma string.
   Parâmetros (as "entradas" da função, ficam dentro dos parênteses):
     - const char *str -> a string onde vamos procurar.
                          O "const" avisa que a função só LÊ a string, não altera.
                          Não precisa passar o tamanho, pois a string termina no '\0'.
     - char c          -> o caracter que queremos contar.
   Retorno (int): a quantidade de vezes que o caracter apareceu. */
int contaOcorrencias (const char *str, char c){
    int i;                              // índice: guarda a posição atual da string
    int cont = 0;                       // contador de ocorrências, começa em 0

    /* Parâmetros do for (3 partes separadas por ';'):
       1) i = 0          -> INICIALIZAÇÃO: roda UMA vez, no começo.
                            Começa na posição 0 (primeiro caracter).
       2) str[i] != '\0' -> CONDIÇÃO: testada ANTES de cada volta.
                            Verdadeira: executa o corpo. Falsa: termina o laço.
                            Significa "enquanto não chegou no fim da string".
       3) i++            -> ATUALIZAÇÃO: roda DEPOIS de cada volta.
                            Soma 1 em i, passando para a próxima posição. */
    for (i = 0; str[i] != '\0'; i++){
        /* Parâmetro do if:
           str[i] == c -> CONDIÇÃO: compara o caracter da posição i com o procurado.
                          Se forem iguais (verdadeiro), entra no bloco. */
        if (str[i] == c){
            cont++;                     // soma 1 no contador
        }
    }

    /* Parâmetro do return:
       cont -> valor que a função devolve para quem a chamou. */
    return cont;
}

int main(){
    char str[31];                       // vetor: 30 caracteres + 1 posição para o '\0'
    char c;                             // caracter procurado
    int total;                          // guarda o resultado devolvido pela função

    printf("Digite a string (max de 30 caracteres): ");   // pede a string

    /* Parâmetros do fgets (3, separados por vírgula):
       1) str   -> vetor onde a string lida será guardada.
       2) 31    -> máximo de posições que ele pode usar (30 caracteres + o '\0').
                   Isso evita estourar o vetor.
       3) stdin -> de onde ler: stdin é o teclado. */
    fgets(str, 31, stdin);

    printf("Digite o caracter: ");      // pede o caracter

    /* Parâmetros do scanf (2, separados por vírgula):
       1) "%c" -> formato: diz que vai ler UM caracter.
       2) &c   -> endereço da variável c, onde o caracter lido será guardado.
                  O & é necessário para o scanf conseguir gravar na variável. */
    scanf("%c", &c);

    /* Parâmetros da chamada da função (a ordem deve ser a mesma da definição):
       1) str -> string do main, vai para o parâmetro "str" da função.
       2) c   -> caracter do main, vai para o parâmetro "c" da função.
       O valor devolvido (return) é guardado em total. */
    total = contaOcorrencias(str, c);

    printf("O numero de ocorrencias de '%c' na string e %d\n", c, total);   // mostra o resultado

    /* Parâmetro do return:
       0 -> indica ao sistema que o programa terminou sem erros. */
    return 0;
}