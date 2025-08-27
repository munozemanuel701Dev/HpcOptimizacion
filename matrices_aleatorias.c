#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generar_matriz_aleatoria(int **matriz, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            matriz[i][j] = rand() % 100; // Números aleatorios del 0 al 99
        }
    }
}

void imprimir_matriz(int **matriz, int filas, int columnas, const char *nombre) {
    printf("Matriz %s (%dx%d):\n", nombre, filas, columnas);
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void liberar_matriz(int **matriz, int filas) {
    for (int i = 0; i < filas; i++) {
        free(matriz[i]);
    }
    free(matriz);
}

int **crear_matriz(int filas, int columnas) {
    int **matriz = (int **)malloc(filas * sizeof(int *));
    if (matriz == NULL) {
        printf("Error: No se pudo asignar memoria para la matriz\n");
        exit(1);
    }
    
    for (int i = 0; i < filas; i++) {
        matriz[i] = (int *)malloc(columnas * sizeof(int));
        if (matriz[i] == NULL) {
            printf("Error: No se pudo asignar memoria para la fila %d\n", i);
            exit(1);
        }
    }
    
    return matriz;
}

int main(int argc, char *argv[]) {
    // Verificar argumentos de línea de comandos
    if (argc != 3) {
        printf("Uso: %s <filas> <columnas>\n", argv[0]);
        printf("Ejemplo: %s 3 4\n", argv[0]);
        return 1;
    }
    
    // Convertir argumentos a enteros
    int filas = atoi(argv[1]);
    int columnas = atoi(argv[2]);
    
    // Verificar que los tamaños sean válidos
    if (filas <= 0 || columnas <= 0) {
        printf("Error: Las dimensiones deben ser números positivos\n");
        return 1;
    }
    
    // Inicializar generador de números aleatorios
    srand(time(NULL));
    
    printf("Generando matrices aleatorias de tamaño %dx%d\n\n", filas, columnas);
    
    // Crear y generar matriz A
    int **matriz_a = crear_matriz(filas, columnas);
    generar_matriz_aleatoria(matriz_a, filas, columnas);
    
    // Crear y generar matriz B
    int **matriz_b = crear_matriz(filas, columnas);
    generar_matriz_aleatoria(matriz_b, filas, columnas);
    
    // Imprimir las matrices
    imprimir_matriz(matriz_a, filas, columnas, "A");
    imprimir_matriz(matriz_b, filas, columnas, "B");
    
    // Liberar memoria
    liberar_matriz(matriz_a, filas);
    liberar_matriz(matriz_b, filas);
    
    printf("Matrices generadas exitosamente!\n");
    return 0;
}
