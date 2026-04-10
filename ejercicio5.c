#include <stdio.h>

int main()
{
    char talle;
    float totalSemana = 0, precioActual;
    int i, ventasDia, j;

    printf("--- Sistema de Ventas: Feria de Chilecito ---\n");

    // Vamos a recorrer los 7 dias de la semana, uno por uno
    for (i = 1; i <= 7; i++)
    {
        float ingresosDia = 0;
        printf("\n>>> DIA %d <<<", i);
        printf("\n¿Cuantos ponchos se vendieron hoy?: ");
        scanf("%d", &ventasDia);

        // Ahora procesamos cada una de las ventas del dia
        for (j = 1; j <= ventasDia; j++)
        {
            printf("  Venta %d - Ingrese talle (S, M, L): ", j);
            scanf(" %c", &talle); // Ese espacio antes de %c es clave para limpiar el buffer

            // Usamos switch para asignar el precio segun el tamaño del poncho
            switch (talle)
            {
            case 'S':
            case 's':
                precioActual = 5000.00; // Un precio amigable para el talle S
                break;
            case 'M':
            case 'm':
                precioActual = 7500.00; // El talle M es el que mas sale
                break;
            case 'L':
            case 'l':
                precioActual = 10000.00; // El talle L lleva mas lana, asi que es mas caro
                break;
            default:
                printf("  (!) Talle no valido. Se registra como 0.\n");
                precioActual = 0;
                break;
            }
            ingresosDia += precioActual;
        }

        // Mostramos cuanto se recaudo en el dia usando \t para que quede ordenado
        printf("Total recaudado el Dia %d:\t$%.2f\n", i, ingresosDia);
        totalSemana += ingresosDia;
    }

    // El gran final: el balance de toda la semana en la feria
    printf("\n==========================================");
    printf("\nBALANCE TOTAL DE LA SEMANA:\t$%.2f", totalSemana);
    printf("\n==========================================\n");

    return 0;
}