#include <stdio.h>
#include "funciones.h"

int main() {
    char nombres[MAX_PRODUCTOS][MAX_NOMBRE];
    float precios[MAX_PRODUCTOS];
    int cantidad = 0; 
    int opcion;
    int comprobar;
    char buffer[MAX_NOMBRE]; 

    printf("=========================================\n");
    printf("     SISTEMA DE GESTION DE INVENTARIO\n");
    printf("=========================================\n\n");

    
    cantidad = ingresarDatos(nombres, precios);

    
    while (1) {
        printf("\n\n--- MENU PRINCIPAL ---\n");
        printf("1. Calcular precio total del inventario\n");
        printf("2. Encontrar producto mas caro y barato\n");
        printf("3. Calcular precio promedio\n");
        printf("4. Buscar producto por nombre\n");
        printf("5. Salir\n");
        printf("========================\n");
        
        
        do {
            printf("Elija una opcion: ");
            
            
            fgets(buffer, MAX_NOMBRE, stdin);
            
           
            comprobar = sscanf(buffer, "%d", &opcion); 

            if (comprobar != 1 || opcion < 1 || opcion > 5) {
                printf("\n*** Error: Opcion invalida. Intente de nuevo. (Ingrese 1, 2, 3, 4 o 5) ***\n");
                opcion = -1; 
            }
        } while (opcion < 1 || opcion > 5); 
        
        if (opcion == 1) {
            float total = calcularTotal(precios, cantidad);
            printf("\n*** Precio total del inventario: $%.2f ***\n", total);
        
        } else if (opcion == 2) {
            int posicionMayor = encontrarPosicionMax(precios, cantidad);
            int posicionMenor = encontrarPosicionMin(precios, cantidad);
            
            printf("\n*** PRODUCTO MAS CARO ***\n");
            printf("Nombre: %s\n", nombres[posicionMayor]);
            printf("Precio: $%.2f\n", precios[posicionMayor]);
            
            printf("\n*** PRODUCTO MAS BARATO ***\n");
            printf("Nombre: %s\n", nombres[posicionMenor]);
            printf("Precio: $%.2f\n", precios[posicionMenor]);

        } else if (opcion == 3) {
            float promedio = calcularPromedio(precios, cantidad);
            printf("\n*** Precio promedio: $%.2f ***\n", promedio);
        
        } else if (opcion == 4) {
            
            buscarProducto(nombres, precios, cantidad);
        
        } else if (opcion == 5) {
            printf("\nGracias por usar el sistema!\n");
            break;
        }
    }

    return 0;
}