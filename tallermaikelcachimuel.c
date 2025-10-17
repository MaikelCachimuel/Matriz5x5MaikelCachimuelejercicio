#include <stdio.h>

int main() {
    int filas, columnas;
    printf("Ingrese el numero de filas: ");
    scanf("%d", &filas);
    printf("Ingrese el numero de columnas: ");
    scanf("%d", &columnas);
    int Cachimuel[filas][columnas];  
    for (int f = 0; f < filas; f++) {
        for (int c = 0; c < columnas; c++) {
            if (f == c) {
                Cachimuel[f][c] = 1; 
            } else {
                Cachimuel[f][c] = 0; 
            }
        }
    }
    printf("\nMatriz Cachimuel %dx%d :\n", filas, columnas);
    for (int f = 0; f < filas; f++) {
        for (int c = 0; c < columnas; c++) {
            printf("%3d ", Cachimuel[f][c]);
        }
        printf("\n");
    }

    return 0;
}