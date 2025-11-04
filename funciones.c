#include <stdio.h>
#include "funciones.h"


int ingresarDatos(char nombres[MAX_PRODUCTOS][MAX_NOMBRE], float precios[MAX_PRODUCTOS]) {
    
    int cantidad = 0;
    int comprobar;
    char buffer[MAX_NOMBRE]; 
    
    
    do {
        printf("Ingrese la cantidad de productos (maximo %d): ", MAX_PRODUCTOS);
        
        fgets(buffer, MAX_NOMBRE, stdin); 
        
        comprobar = sscanf(buffer, "%d", &cantidad); 

        if (comprobar != 1) {
            printf("*** Error: La cantidad debe ser un numero. ***\n");
            cantidad = 0; 
        } else if (cantidad < 1 || cantidad > MAX_PRODUCTOS) {
            printf("*** Error: Ingrese un numero entre 1 y %d ***\n", MAX_PRODUCTOS);
            cantidad = 0; 
        }

    } while (cantidad < 1 || cantidad > MAX_PRODUCTOS);
    
    
    int i;
    for (i = 0; i < cantidad; i++) {
        printf("Ingrese nombre del producto %d: ", i + 1);
        fgets(nombres[i], MAX_NOMBRE, stdin);
        
        
        int j;
        for (j = 0; nombres[i][j] != '\0'; j++) {
            if (nombres[i][j] == '\n') {
                nombres[i][j] = '\0';
                break;
            }
        }
        
        
        do {
            printf("Ingrese precio del producto %d: ", i + 1);
            
            fgets(buffer, MAX_NOMBRE, stdin);
            
            comprobar = sscanf(buffer, "%f", &precios[i]);

            if (comprobar != 1) { 
                printf("*** Error: El precio debe ser un numero flotante (ej: 10.50). ***\n");
                precios[i] = -1.0; 
            } else if (precios[i] <= 0) {
                printf("*** Error: El precio debe ser un numero positivo. ***\n");
                precios[i] = -1.0; 
            }
        } while (precios[i] <= 0); 
    }
    
    return cantidad;
} 


float calcularTotal(float precios[MAX_PRODUCTOS], int cantidad) {
    float total = 0;
    int i;
    for (i = 0; i < cantidad; i++) {
        total = total + precios[i];
    }
    return total;
} 


int encontrarPosicionMax(float precios[MAX_PRODUCTOS], int cantidad) {
    int posicionMayor = 0; 
    float maxPrecio = precios[0];
    
    int i;
    for (i = 1; i < cantidad; i++) {
        if (precios[i] > maxPrecio) {
            maxPrecio = precios[i];
            posicionMayor = i; 
        }
    }
    return posicionMayor;
} 


int encontrarPosicionMin(float precios[MAX_PRODUCTOS], int cantidad) {
    int posicionMenor = 0; 
    float minPrecio = precios[0];
    
    int i;
    for (i = 1; i < cantidad; i++) {
        if (precios[i] < minPrecio) {
            minPrecio = precios[i];
            posicionMenor = i; 
        }
    }
    return posicionMenor;
} 


float calcularPromedio(float precios[MAX_PRODUCTOS], int cantidad) {
    if (cantidad == 0) {
        return 0;
    }
    float total = calcularTotal(precios, cantidad);
    float promedio = total / cantidad;
    return promedio;
} 


void buscarProducto(char nombres[MAX_PRODUCTOS][MAX_NOMBRE], float precios[MAX_PRODUCTOS], int cantidad) {
    char buscar[MAX_NOMBRE];
    printf("\nIngrese el nombre del producto a buscar: ");
    
    
    
   
    fgets(buscar, MAX_NOMBRE, stdin);
    
    
    int k;
    for (k = 0; buscar[k] != '\0'; k++) {
        if (buscar[k] == '\n') {
            buscar[k] = '\0';
            break;
        }
    }
    
    int i;
    int encontrado = 0; 
    for (i = 0; i < cantidad; i++) {
        int igual = 1;
        int j = 0; 
        
        
        while (nombres[i][j] != '\0' || buscar[j] != '\0') {
            
            if (nombres[i][j] != buscar[j]) {
                igual = 0;
                break;
            }
            j++;
        }
        
        
        if (nombres[i][j] != buscar[j]) {
             igual = 0;
        }
        
        if (igual == 1) {
            printf("Producto encontrado: %s\n", nombres[i]);
            printf("Precio: $%.2f\n", precios[i]);
            encontrado = 1;
            break;
        }
    }
    
    if (encontrado == 0) {
        printf("Producto no encontrado.\n");
    }
}