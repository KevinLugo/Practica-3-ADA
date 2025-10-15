#include<stdio.h>
#include<math.h>
#include<time.h>
#include<stdlib.h>
int main(){
    int n,m,res=0;
    clock_t in, fn;
    double t;
    printf("Este programa te da la potencia de un numero n a la base m\n");
    printf("Dame n:\n");
    scanf("%d", &n);
    printf("Dame m:\n");
    scanf("%d", &m);
    in=clock();
    res=pow(n,m);
    fn=clock();
    t=(double)(fn-in)/CLOCKS_PER_SEC;
    printf("El resultado de la potencia es de:\n%d\n", res);
    printf("Tiempo de ejecucion: %.4fs\n",t);
    system("pause");
}