#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "md.h"

void inicializar(Particula *p, int k, double L) {

    for (int i = 0; i < n; i++) {
        p[i].x = (i * 419 + k) % 512 * L / 512;
        p[i].y = (i * 343 + k) % 512 * L / 512;
        p[i].z = (i * 281 + k) % 512 * L / 512;
        p[i].vx = (double)rand() / RAND_MAX - 0.5;
        p[i].vy = (double)rand() / RAND_MAX - 0.5;
        p[i].vz = (double)rand() / RAND_MAX - 0.5;
    }

}
