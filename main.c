#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "md.h"

double k, rc, tick;

int main(int argc, char *argv[]){
    if(argc > 1){
        k = atof(argv[1]);
        rc = atof(argv[2]);
        tick = atof(argv[3]);
    }
    else{
        k = 8;
        rc = 2.5;
        tick = 0.005;
    }
    int n = k*k*k;
    Particula p[n];
    inicializar(p, k, n);
    printf("%d", fuerzas(p, n, k, rc));
    //pos(p);c
    return 0;
}