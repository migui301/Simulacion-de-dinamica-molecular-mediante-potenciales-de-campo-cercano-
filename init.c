#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define N 512 //num de particulas
#define L 10.0 //caja cubica

typedef struct {
    double x, y, z; //poisicion
    double vx, vy, vz; //velocidad
    double fx, fy, fz; //fuerza
} Particula;