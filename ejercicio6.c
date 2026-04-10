#include <stdio.h>

// Definimos que el seguimiento será por 5 años
#define ANIOS 5
#define RESERVAS 3

int main()
{
    int i, j, cantidad;

    printf("--- Monitoreo de Poblacion de Guanacos ---\n\n");

    // El primer bucle maneja el paso del tiempo (los años)
    for (i = 1; i <= ANIOS; i++)
    {
        printf("AÑO %d:\n", i);
        printf("---------------------------\n");

        // El segundo bucle recorre cada una de las 3 reservas en ese año específico
        for (j = 1; j <= RESERVAS; j++)
        {
            printf("Ingrese cantidad de guanacos en Reserva %d: ", j);
            scanf("%d", &cantidad);

            // Usamos el if para detectar poblaciones que están en riesgo (menos de 100)
            if (cantidad < 100)
            {
                // Si hay poquitos, tiramos un aviso para que los guardaparques estén atentos
                printf("  [!] ALERTA: Poblacion baja en Reserva %d (%d ejemplares).\n", j, cantidad);
            }
            else
            {
                // Si hay 100 o más, todo marcha bien
                printf("  [OK] Poblacion estable.\n");
            }
        }
        printf("\n"); // Un espacio para que no se nos amontone la info del siguiente año
    }

    printf("==========================================\n");
    printf("Monitoreo de %d años completado con éxito.\n", ANIOS);
    printf("==========================================\n");

    return 0;
}