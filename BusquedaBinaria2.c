#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Comparador para qsort
int compare(const void *a, const void *b) {
    int val1 = *(const int*)a;
    int val2 = *(const int*)b;
    if (val1 < val2) return -1;
    if (val1 > val2) return 1;
    return 0;
}

// Búsqueda binaria
int binary_search(int arr[], int n, int target) {
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int main() {
    int tamanos[] = {1000, 10000, 100000};
    int num_tamanos = 3;

    srand(time(NULL)); // inicializar generador aleatorio

    for (int t = 0; t < num_tamanos; t++) {
        int n = tamanos[t];
        int *arr = (int*) malloc(n * sizeof(int)); // ✅ puntero
        if (!arr) {
            printf("Error al asignar memoria\n");
            return 1;
        }

        // llenar arreglo con números aleatorios
        for (int i = 0; i < n; i++) {
            arr[i] = rand() % (n * 10) + 1;
        }

        // ordenar arreglo para aplicar búsqueda binaria
        qsort(arr, n, sizeof(int), compare);

        // elegir un número que sí exista
        int target = arr[n - 1];

        printf("\nPrueba con n = %d\n", n);

        clock_t inicio = clock();
        int idx = binary_search(arr, n, target);
        clock_t fin = clock();

        if (idx != -1) 
            printf("Elemento %d encontrado en índice %d\n", target, idx);
        else 
            printf("Elemento no encontrado\n");

        double tiempo = (double)(fin - inicio) / CLOCKS_PER_SEC;
        printf("Tiempo de ejecución: %.6f segundos\n", tiempo);

        free(arr);
    }

    return 0;
}
