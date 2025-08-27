#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Función para generar una matriz cuadrada con valores aleatorios
void generar_matriz_aleatoria(int **matriz, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matriz[i][j] = rand() % 100; // Números aleatorios del 0 al 99
        }
    }
}

// Función para multiplicar dos matrices cuadradas
void multiplicar_matrices(int **A, int **B, int **C, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = 0;
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Función para guardar una matriz en un archivo de texto
void guardar_matriz_archivo(int **matriz, int n, const char *nombre_archivo) {
    FILE *archivo = fopen(nombre_archivo, "w");
    if (archivo == NULL) {
        exit(1);
    }
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            fprintf(archivo, "%d", matriz[i][j]);
            if (j < n - 1) {
                fprintf(archivo, " ");
            }
        }
        if (i < n - 1) {
            fprintf(archivo, "\n");
        }
    }
    
    fclose(archivo);
}

// Función para crear una matriz cuadrada dinámicamente
int **crear_matriz(int n) {
    int **matriz = (int **)malloc(n * sizeof(int *));
    if (matriz == NULL) {
        exit(1);
    }
    
    for (int i = 0; i < n; i++) {
        matriz[i] = (int *)malloc(n * sizeof(int));
        if (matriz[i] == NULL) {
            exit(1);
        }
    }
    
    return matriz;
}

// Función para liberar memoria de una matriz
void liberar_matriz(int **matriz, int n) {
    for (int i = 0; i < n; i++) {
        free(matriz[i]);
    }
    free(matriz);
}

int main(int argc, char *argv[]) {
    // Verificar argumentos de línea de comandos
    if (argc != 2) {
        return 1;
    }
    
    // Convertir argumento a entero (tamaño de la matriz cuadrada)
    int n = atoi(argv[1]);
    
    // Verificar que el tamaño sea válido
    if (n <= 0) {
        return 1;
    }
    
    // Inicializar generador de números aleatorios
    srand(time(NULL));
    
    // Crear las tres matrices: A, B y C (resultado)
    int **matriz_A = crear_matriz(n);
    int **matriz_B = crear_matriz(n);
    int **matriz_C = crear_matriz(n);
    
    // Generar matrices A y B con valores aleatorios
    generar_matriz_aleatoria(matriz_A, n);
    generar_matriz_aleatoria(matriz_B, n);
    
    // Multiplicar matrices: C = A * B
    multiplicar_matrices(matriz_A, matriz_B, matriz_C, n);
    
    // Guardar las tres matrices en archivos de texto
    guardar_matriz_archivo(matriz_A, n, "a.txt");
    guardar_matriz_archivo(matriz_B, n, "b.txt");
    guardar_matriz_archivo(matriz_C, n, "c.txt");
    
    // Liberar memoria
    liberar_matriz(matriz_A, n);
    liberar_matriz(matriz_B, n);
    liberar_matriz(matriz_C, n);
    
    return 0;
}
