#include <stdio.h>
#include <ctype.h>                      // necessário para toupper() e tolower()

/* Função que gera o login a partir do nome completo.
   Parâmetros:
     - const char *nome -> o nome completo digitado (só lido, por isso o "const").
     - char *login      -> string NOVA onde o login será guardado.
                           A função ESCREVE nela, por isso não tem "const".
   Retorno: nenhum (void), pois o resultado fica guardado em login. */
void geraLogin (const char *nome, char *login){
    int i;                              // índice: posição atual no nome
    int k = 0;                          // índice: próxima posição livre no login
    int n = 0;                          // quantidade de iniciais já guardadas
    int j;                              // índice usado para montar a parte minúscula

    /* Parâmetros do for (3 partes separadas por ';'):
       1) i = 0           -> INICIALIZAÇÃO: começa na posição 0 do nome.
       2) nome[i] != '\0' -> CONDIÇÃO: continua enquanto não chegou no fim do nome.
       3) i++             -> ATUALIZAÇÃO: passa para a próxima posição. */
    for (i = 0; nome[i] != '\0'; i++){
        /* Parâmetro do if:
           nome[i] != ' ' && (i == 0 || nome[i-1] == ' ')
           -> CONDIÇÃO: o caracter NÃO é espaço E é o começo de um nome,
              ou seja, está na posição 0 ou logo depois de um espaço.
              Isso identifica a primeira letra de cada nome. */
        if (nome[i] != ' ' && (i == 0 || nome[i-1] == ' ')){
            /* Parâmetro do toupper:
               nome[i] -> letra que será convertida para maiúscula. */
            login[k] = toupper(nome[i]);   // guarda a inicial em maiúsculo
            k++;                           // avança a posição de escrita
            n++;                           // conta mais uma inicial
        }
    }

    /* Agora k == n. Repete as mesmas letras, só que em minúsculo.
       Parâmetros do for:
       1) j = 0   -> INICIALIZAÇÃO: começa na primeira inicial guardada.
       2) j < n   -> CONDIÇÃO: continua até copiar todas as n iniciais.
       3) j++     -> ATUALIZAÇÃO: passa para a próxima inicial. */
    for (j = 0; j < n; j++){
        /* Parâmetro do tolower:
           login[j] -> inicial (já maiúscula) que será convertida para minúscula. */
        login[k] = tolower(login[j]);
        k++;                            // avança a posição de escrita
    }

    login[k] = '\0';                    // fim da string do login
}

int main(){
    char nome[61];                      // vetor: 60 caracteres + 1 posição para o '\0'
    char login[61];                     // string NOVA do login (cabe até 30 iniciais x 2 + '\0')
    int i;                              // índice usado para tirar o '\n'

    printf("Digite o nome completo (max de 60 caracteres): ");   // pede o nome

    /* Parâmetros do fgets (3, separados por vírgula):
       1) nome  -> vetor onde a string lida será guardada.
       2) 61    -> máximo de posições que ele pode usar (60 caracteres + o '\0').
       3) stdin -> de onde ler: stdin é o teclado. */
    fgets(nome, 61, stdin);

    /* O fgets guarda o '\n' (Enter) na string. Trocamos ele por '\0'.
       Parâmetros do for:
       1) i = 0                              -> começa na posição 0.
       2) nome[i] != '\n' && nome[i] != '\0' -> continua enquanto não achar
                                                o Enter nem o fim da string.
       3) i++                                -> próxima posição. */
    for (i = 0; nome[i] != '\n' && nome[i] != '\0'; i++);
    nome[i] = '\0';                     // coloca o fim da string no lugar do '\n'

    /* Parâmetros da chamada da função (a ordem deve ser a mesma da definição):
       1) nome  -> string do main, vai para o parâmetro "nome" da função.
       2) login -> vetor vazio do main, vai para o parâmetro "login" da função.
                   Como vetor é passado pelo endereço, a função preenche o login do main. */
    geraLogin(nome, login);

    printf("Login: %s\n", login);       // mostra o resultado

    return 0;
}