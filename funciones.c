#include <stdio.h>
#include <string.h>
#include "funciones.h"

void ingresarDatos(char nombres[][50], float precios[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Ingrese el nombre del producto %d: ", i + 1);
        scanf(" %[^\n]", nombres[i]);

        do {
            printf("Ingrese el precio de %s: ", nombres[i]);
            scanf("%f", &precios[i]);
            if (precios[i] < 0) {
                printf("Error: el precio no puede ser negativo. Intente nuevamente.\n");
            }
        } while (precios[i] < 0);
    }
}

float calcularTotal(float precios[], int n) {
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += precios[i];
    }
    return total;
}

float calcularPromedio(float precios[], int n) {
    return calcularTotal(precios, n) / n;
}

int productoMasCaro(float precios[], int n) {
    int indice = 0;
    for (int i = 1; i < n; i++) {
        if (precios[i] > precios[indice]) {
            indice = i;
        }
    }
    return indice;
}

int productoMasBarato(float precios[], int n) {
    int indice = 0;
    for (int i = 1; i < n; i++) {
        if (precios[i] < precios[indice]) {
            indice = i;
        }
    }
    return indice;
}

void buscarProducto(char nombres[][50], float precios[], int n, char buscado[]) {
    int encontrado = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(nombres[i], buscado) == 0) {
            printf("El precio de %s es: $%.2f\n", nombres[i], precios[i]);
            encontrado = 1;
            break;
        }
    }
    if (!encontrado) {
        printf("Producto no encontrado.\n");
    }
}
