#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *f;

    char linha[50];

    int idade;

    f = fopen("dados.txt", "r");

    if (f != NULL) {
        
        while (fgets(linha, sizeof(linha), f) != NULL) {
            printf("%s", linha);
        }

        fclose(f);
        
    } else {
        printf("Erro ao abrir o ficheiro dados.txt!\n");
    }

    return 0;
}

