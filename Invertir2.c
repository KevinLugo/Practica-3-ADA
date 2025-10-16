#include <stdio.h>
#include <string.h>
#include <time.h>

/* Versión iterativa: modifica la cadena en sitio */
void invertir_iterativo(char *s) {
    if (s == NULL) return;
    size_t i = 0;
    size_t j = strlen(s);
    if (j == 0) return;
    j = j - 1;
    while (i < j) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;
    }
}
int main() {
    char a[] = "hola";     /* para la versión iterativa */
    printf("Original a: %s\n", a);
    clock_t start = clock();
    invertir_iterativo(a);
    double t_iter = (double)(clock() - start) / CLOCKS_PER_SEC;
    printf("Iterativo: %s (tiempo: %.6f s)\n\n", a, t_iter);
    return 0;
}