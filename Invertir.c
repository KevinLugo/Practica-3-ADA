#include <stdio.h>
#include <string.h>
#include <time.h>

/* Versión recursiva auxiliar (trabaja con índices) */
void invertir_rec_aux(char *s, size_t i, size_t j) {
    if (s == NULL) return;
    if (i >= j) return;           /* caso base */
    char tmp = s[i];
    s[i] = s[j];
    s[j] = tmp;
    invertir_rec_aux(s, i + 1, j - 1);
}

/* Wrapper recursivo que el usuario llama */
void invertir_recursivo(char *s) {
    if (s == NULL) return;
    size_t n = strlen(s);
    if (n <= 1) return;
    invertir_rec_aux(s, 0, n - 1);
}

/* Programa de prueba */
int main() {
    char b[] = "hola";     /* para la versión recursiva */
    printf("Original b: %s\n", b);
    clock_t start = clock();
    invertir_recursivo(b);
    double t_rec = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("Recursivo: %s (tiempo: %.6f s)\n", b, t_rec);
    return 0;
}