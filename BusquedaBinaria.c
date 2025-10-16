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

// Búsqueda binaria recursiva
int binary_search_recursive(int arr[], int lo, int hi, int target) {
    if (lo > hi)
        return -1;

    int mid = lo + (hi - lo) / 2;

    if (arr[mid] == target)
        return mid;
    else if (arr[mid] < target)
        return binary_search_recursive(arr, mid + 1, hi, target);
    else
        return binary_search_recursive(arr, lo, mid - 1, target);
}

int main() {
    int tamanos[] = {1000, 10000, 100000};
    int num_tamanos = 3;

    srand(time(NULL));

    for (int t = 0; t < num_tamanos; t++) {
        int n = tamanos[t];
        int *arr = (int*) malloc(n * sizeof(int));
        if (!arr) {
            printf("Error al asignar memoria\n");
            return 1;
        }

        for (int i = 0; i < n; i++) {
            arr[i] = rand() % (n * 10) + 1;
        }

        qsort(arr, n, sizeof(int), compare);

        int target = arr[n - 1];

        printf("\nPrueba con n = %d\n", n);

        clock_t inicio = clock();
        int idx = binary_search_recursive(arr, 0, n - 1, target);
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
