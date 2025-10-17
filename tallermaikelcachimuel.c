#include <stdio.h>

int main() {
    int Cachimuel[5][5];
    int filas, columnas;
    
    
    for(filas = 0; filas < 5; filas++) {
        for(columnas = 0; columnas < 5; columnas++) {
            Cachimuel[filas][columnas] = 0;
        }
    }

    printf("Matriz Cachimuel 5x5:\n");
    for(filas = 0; filas < 5; filas++) {
        for(columnas = 0; columnas < 5; columnas++) {
            printf("%3d ", Cachimuel[filas][columnas]);
        }
        printf("\n");
    }

    return 0;
}