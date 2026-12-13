#include <stdio.h>
#include <string.h>

// FUNÇÃO 1: Lê a frase digitada pelo usuário.
void lerFrase(char frase[]) {
    printf("Digite uma frase: ");
    fgets(frase, 200, stdin);

    // Remove o ENTER (\n) do final da frase.
    frase[strcspn(frase, "\n")] = '\0';
}

// FUNÇÃO 2: Verifica se um caractere é uma vogal.
int ehVogal(char caractere) {

    // Verifica se o caractere é uma vogal maiúscula ou minúscula.
    if (caractere == 'a' || caractere == 'e' ||
        caractere == 'i' || caractere == 'o' ||
        caractere == 'u' || caractere == 'A' ||
        caractere == 'E' || caractere == 'I' ||
        caractere == 'O' || caractere == 'U') {

        return 1; // Retorna 1 se for vogal.
    }

    return 0; // Retorna 0 se não for vogal.
}

// FUNÇÃO 3: Conta o número de vogais da frase.
int contarVogais(char frase[]) {
    int contador = 0;

    // Percorre a frase até encontrar o final (\0).
    for (int i = 0; frase[i] != '\0'; i++) {

        // Se o caractere for uma vogal, aumenta o contador.
        if (ehVogal(frase[i])) {
            contador++;
        }
    }

    return contador; // Retorna a quantidade de vogais.
}

// FUNÇÃO 4: Criptografa a frase substituindo vogais por *.
void criptografar(char frase[]) {

    // Percorre todos os caracteres da frase.
    for (int i = 0; frase[i] != '\0'; i++) {

        // Se encontrar uma vogal, substitui por asterisco.
        if (ehVogal(frase[i])) {
            frase[i] = '*';
        }
    }
}

// FUNÇÃO PRINCIPAL.
int main() {
    char frase[200];
    int quantidade;

    // Lê a frase.
    lerFrase(frase);

    // Conta as vogais antes de criptografar.
    quantidade = contarVogais(frase);

    // Mostra a quantidade de vogais.
    printf("Numero de vogais: %d\n", quantidade);

    // Substitui as vogais por asteriscos.
    criptografar(frase);

    // Mostra a frase criptografada.
    printf("Frase criptografada: %s\n", frase);

    return 0;
}
