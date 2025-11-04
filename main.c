#include <stdio.h>
#include <string.h>
#include "funciones.h"

int main() {
    char nombres[10][50];
    float precios[10];
    int n, opcion;
    char buscado[50];

    do {
        printf("¿Cuantos productos desea ingresar? (maximo 10): ");
        scanf("%d", &n);
        if (n <= 0 || n > 10) {
            printf("Error: debe ingresar un numero entre 1 y 10.\n");
        }
    } while (n <= 0 || n > 10);

    ingresarDatos(nombres, precios, n);

    do {
        printf("\n===== MENU DE OPCIONES =====\n");
        printf("1. Calcular el precio total del inventario\n");
        printf("2. Encontrar el producto mas caro y el mas barato\n");
        printf("3. Calcular el precio promedio de todos los productos\n");
        printf("4. Buscar un producto por su nombre\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                printf("\nEl precio total del inventario es: $%.2f\n", calcularTotal(precios, n));
                break;
            case 2: {
                int caro = productoMasCaro(precios, n);
                int barato = productoMasBarato(precios, n);
                printf("\nProducto mas caro: %s ($%.2f)\n", nombres[caro], precios[caro]);
                printf("Producto mas barato: %s ($%.2f)\n", nombres[barato], precios[barato]);
                break;
            }
            case 3:
                printf("\nEl precio promedio de los productos es: $%.2f\n", calcularPromedio(precios, n));
                break;
            case 4:
                printf("\nIngrese el nombre del producto a buscar: ");
                scanf(" %[^\n]", buscado);
                buscarProducto(nombres, precios, n, buscado);
                break;
            case 5:
                printf("\nSaliendo del programa... ¡Gracias!\n");
                break;
            default:
                printf("Opcion invalida. Intente de nuevo.\n");
        }
    } while (opcion != 5);

    return 0;
}
