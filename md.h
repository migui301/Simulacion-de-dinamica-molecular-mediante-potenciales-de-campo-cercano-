typedef struct {
    double x, y, z; //poisicion
    double vx, vy, vz; //velocidad
    double fx, fy, fz; //fuerza
} Particula;

void inicializar(Particula *p, double k, int n);

double fuerzas(Particula *p, int n, double k, double rc);