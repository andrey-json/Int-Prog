#include <stdio.h>
#include <string.h>

// FUNÇÃO 1: Lê a frase.
void lerFrase(char frase[]) {
    printf("Digite uma frase: ");
    fgets(frase, 200, stdin);

    // Remove o ENTER do final da frase.
    frase[strcspn(frase, "\n")] = '\0';
}

// FUNÇÃO 2: Transforma a primeira letra de cada palavra em maiúscula.
void transformarMaiuscula(char frase[]) {

    // Percorre todos os caracteres da frase.
    for (int i = 0; frase[i] != '\0'; i++) {

        // Verifica se está no início da frase ou depois de um espaço.
        if (i == 0 || frase[i - 1] == ' ') {

            // Verifica se o caractere é uma letra minúscula.
            if (frase[i] >= 'a' && frase[i] <= 'z') {

                // Na tabela ASCII, a diferença entre minúscula
                // e maiúscula é 32.
                // Subtrair 32 transforma a letra em maiúscula.
                frase[i] = frase[i] - 32;
            }
        }
    }
}

// FUNÇÃO 3: Mostra a frase modificada.
void mostrarFrase(char frase[]) {
    printf("Frase modificada: %s\n", frase);
}

// FUNÇÃO PRINCIPAL.
int main() {
    char frase[200];

    lerFrase(frase);

    transformarMaiuscula(frase);

    mostrarFrase(frase);

    return 0;
}
