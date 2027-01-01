#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "md.h"

void inicializar(Particula *p, double k, int n) {

    for (int i = 0; i < n; i++) {
        p[i].x = (i * 419) % 512 * k / 512;
        p[i].y = (i * 343) % 512 * k / 512;
        p[i].z = (i * 281) % 512 * k / 512;
        p[i].vx = (double)rand() / RAND_MAX - 0.5;
        p[i].vy = (double)rand() / RAND_MAX - 0.5;
        p[i].vz = (double)rand() / RAND_MAX - 0.5;
    }
    printf("Particulas inicializadas\n");
}
