#include <stdio.h>
#include <string.h>                     // necessário para strstr, strchr e strrchr
#include <stdlib.h>                     // necessário para atoi e strtod

int main(){
    char frase[] = "banana de banana";  // string usada nos testes de busca
    char numero[] = "123abc";           // string que começa com um inteiro
    char real[] = "3.14 metros";        // string que começa com um real
    char *p;                            // ponteiro que guarda o endereço devolvido pelas buscas
    char *resto;                        // guarda onde a strtod parou de converter
    int inteiro;                        // resultado da atoi
    double valor;                       // resultado da strtod

    /* ================= strstr =================
       Função: procura uma STRING dentro de outra string.
       Biblioteca: string.h
       Protótipo: char *strstr(const char *texto, const char *busca);
       Parâmetros (2, separados por vírgula):
         1) texto -> string onde vamos procurar.
         2) busca -> string que queremos achar dentro do texto.
       Retorno: o ENDEREÇO onde a primeira ocorrência de "busca" começa,
                ou NULL se não encontrar.
       Aqui: procura "de" dentro de frase. */
    p = strstr(frase, "de");
    if (p != NULL){                     // NULL significa "não encontrou"
        /* p - frase = diferença entre os endereços = posição (índice) no vetor */
        printf("strstr: \"de\" comeca na posicao %d\n", (int)(p - frase));
    }

    /* ================= strchr =================
       Função: procura um CARACTER em uma string, da esquerda para a direita.
       Biblioteca: string.h
       Protótipo: char *strchr(const char *str, int c);
       Parâmetros (2, separados por vírgula):
         1) str -> string onde vamos procurar.
         2) c   -> caracter procurado.
       Retorno: o ENDEREÇO da PRIMEIRA ocorrência do caracter,
                ou NULL se não encontrar.
       Aqui: procura o primeiro 'a' em frase. */
    p = strchr(frase, 'a');
    if (p != NULL){
        printf("strchr: primeiro 'a' na posicao %d\n", (int)(p - frase));
    }

    /* ================= strrchr =================
       Função: igual à strchr, mas procura de trás para frente
               (o "r" vem de reverse).
       Biblioteca: string.h
       Protótipo: char *strrchr(const char *str, int c);
       Parâmetros (2, separados por vírgula): os mesmos da strchr.
         1) str -> string onde vamos procurar.
         2) c   -> caracter procurado.
       Retorno: o ENDEREÇO da ÚLTIMA ocorrência do caracter,
                ou NULL se não encontrar.
       Aqui: procura o último 'a' em frase. */
    p = strrchr(frase, 'a');
    if (p != NULL){
        printf("strrchr: ultimo 'a' na posicao %d\n", (int)(p - frase));
    }

    /* ================= atoi =================
       Função: converte o começo de uma string em número INTEIRO.
               (atoi = "ASCII to integer")
       Biblioteca: stdlib.h
       Protótipo: int atoi(const char *str);
       Parâmetro (1):
         1) str -> string que será convertida.
                   Ela lê os dígitos do começo e PARA no primeiro caracter
                   que não é dígito: "123abc" vira 123.
       Retorno: o número inteiro. Se a string não começa com número,
                devolve 0. Ela NÃO avisa erro: "0" e "abc" dão o mesmo resultado.
       Aqui: converte "123abc" e para no 'a'. */
    inteiro = atoi(numero);
    printf("atoi: %d\n", inteiro);

    /* ================= strtod =================
       Função: converte o começo de uma string em número REAL (double).
               (strtod = "string to double")
       Biblioteca: stdlib.h
       Protótipo: double strtod(const char *str, char **fim);
       Parâmetros (2, separados por vírgula):
         1) str -> string que será convertida.
         2) fim -> endereço de um ponteiro char. A função grava nele o ponto
                   onde parou de converter (o primeiro caracter que não fez
                   parte do número). Se não precisar disso, passe NULL.
       Retorno: o número real (double).
       Diferença para a atoi: converte para real e mostra onde parou.
       Aqui: converte "3.14" e o ponteiro resto fica apontando para " metros". */
    valor = strtod(real, &resto);
    printf("strtod: valor = %.2f e sobrou \"%s\"\n", valor, resto);

    return 0;
}