#ifndef MEDINA_H
#define MEDINA_H

#define MAX_PRODUCTOS 5

struct Producto {
    char nombre[30];
    float precio;
    int cantidad;
};

void IngresarProductos(struct Producto producto[], int n);
void MostrarProductos(struct Producto producto[], int n);
float TotalInventario(struct Producto producto[], int n);

#endif
