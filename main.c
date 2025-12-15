#include <stdio.h>
#include "Medina.h"

int main()
{
    struct Producto productos[MAX_PRODUCTOS];

    IngresarProductos(productos, MAX_PRODUCTOS);
    MostrarProductos(productos, MAX_PRODUCTOS);

    printf("\nTotal: %.2f\n", TotalInventario(productos, MAX_PRODUCTOS));
    return 0;
}

 