/*#include <stdio.h>

void limpiarArray(int a[4][3]);
void imprimeArray(int a[4][3]);
int rellenarArray(int a[4][3], int* n);

int main() {
    int matriz[4][3];
    int totalMenor5 = 0;
    FILE* f = NULL;

    limpiarArray(matriz);
    rellenarArray(matriz, &totalMenor5);

    printf("\nArray final:\n");
    imprimeArray(matriz);

    printf("\nNumeros menores o iguales a 5: %d\n", totalMenor5);

    fopen_s(&f, "datos.txt", "w");
    if (f != NULL) {
        fprintf(f, "Numeros menores o iguales a 5: %d", totalMenor5);
        fclose(f);
    }

    return 0;
}

void limpiarArray(int a[4][3]) {
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 3; j++)
            a[i][j] = 0;
}

void imprimeArray(int a[4][3]) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }
}

int rellenarArray(int a[4][3], int* n) {
    int contador = 0;
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 3; j++) {
            printf("Introduce valor [%d][%d]: ", i, j);
            scanf_s("%d", &a[i][j]);
            if (a[i][j] <= 5) contador++;
        }
    *n = contador;
    return contador;
}*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int jugador, maquina;
    int ganadas = 0, perdidas = 0;
    FILE* f = NULL;

    srand(time(NULL));

    fopen_s(&f, "datos.txt", "r");
    if (f != NULL) {
        fscanf_s(f, "%d %d", &ganadas, &perdidas);
        fclose(f);
    }

    printf("Adivina cara (0) o cruz (1): ");
    scanf_s("%d", &jugador);

    maquina = rand() % 2;

    if (jugador == maquina) {
        printf("Has ganado!\n");
        ganadas++;
    }
    else {
        printf("Has perdido!\n");
        perdidas++;
    }

    fopen_s(&f, "datos.txt", "w");
    if (f != NULL) {
        fprintf(f, "%d %d", ganadas, perdidas);
        fclose(f);
    }

    printf("Ganadas: %d  Perdidas: %d\n", ganadas, perdidas);
}
