
#include <stdio.h>
#include <string.h>

// FUNÇÃO 1: Lê a frase digitada pelo usuário.
void lerFrase(char frase[]) {
    printf("Digite uma frase: ");
    fgets(frase, 200, stdin);

    // Remove o ENTER (\n) do final da frase.
    frase[strcspn(frase, "\n")] = '\0';
}

// FUNÇÃO 2: Conta a quantidade de palavras da frase.
int contarPalavras(char frase[]) {
    int contador = 0;

    // Percorre a frase até encontrar o final (\0).
    for (int i = 0; frase[i] != '\0'; i++) {

        // Verifica se encontrou o início de uma palavra.
        // Isso acontece quando o caractere atual não é espaço
        // e está no início da frase ou depois de um espaço.
        if (frase[i] != ' ' && (i == 0 || frase[i - 1] == ' ')) {
            contador++;
        }
    }

    return contador; // Retorna a quantidade de palavras.
}

// FUNÇÃO 3: Mostra o resultado.
void mostrarResultado(int quantidade) {
    printf("A frase possui %d palavras.\n", quantidade);
}

// FUNÇÃO PRINCIPAL.
int main() {
    char frase[200];
    int quantidade;

    // Lê a frase.
    lerFrase(frase);

    // Conta as palavras usando a função.
    quantidade = contarPalavras(frase);

    // Mostra o resultado.
    mostrarResultado(quantidade);

    return 0;
}
