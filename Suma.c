#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int suma(int n);
int main(){
    int n,res;
    clock_t in, fn;
    double t;
    printf("Este programa suma el numero que le des hacia atra, por ejemplo 5+4+3+2+1=15 y asi\n");
    printf("Dame hasta que numero quieres sumar:\n");
    scanf("%d", &n);
    in=clock();
    res=suma(n);
    fn=clock();
    t=(double)(fn-in)/CLOCKS_PER_SEC;
    printf("El resultado de su suma es:\n%d\n", res);
    printf("Tiempo de ejecucion: %.4fs\n",t);
    system("pause");
}
int suma(int n){
    if(n==1){
        return n;
    }else{
        return n+suma(n-1);
    }
}