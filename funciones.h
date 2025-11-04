
#define MAX_PRODUCTOS 10
#define MAX_NOMBRE 50
int ingresarDatos(char nombres[MAX_PRODUCTOS][MAX_NOMBRE], float precios[MAX_PRODUCTOS]);
float calcularTotal(float precios[MAX_PRODUCTOS], int cantidad);
int encontrarPosicionMax(float precios[MAX_PRODUCTOS], int cantidad);
int encontrarPosicionMin(float precios[MAX_PRODUCTOS], int cantidad);
float calcularPromedio(float precios[MAX_PRODUCTOS], int cantidad);
void buscarProducto(char nombres[MAX_PRODUCTOS][MAX_NOMBRE], float precios[MAX_PRODUCTOS], int cantidad);