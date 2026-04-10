#include <stdio.h>

int main()
{
    float rendimiento, sumaEficientes = 0, promedio;
    int i, contadorEficientes = 0;

    printf("--- Control de Eficiencia: Paneles Solares La Rioja ---\n\n");

    // Usamos el for para recorrer los 10 paneles instalados
    for (i = 1; i <= 10; i++)
    {
        printf("Ingrese el rendimiento del panel %d (en %%): ", i);
        scanf("%f", &rendimiento);

        // Aquí anidamos el if para filtrar: solo nos interesan los que superen el 70%
        if (rendimiento > 70)
        {
            // Si es eficiente, lo sumamos y contamos para el promedio final
            sumaEficientes += rendimiento;
            contadorEficientes++;
            printf("  > Panel %d aceptado para el promedio.\n", i);
        }
        else
        {
            // Si rinde poco, lo ignoramos (pero el ciclo sigue adelante)
            printf("  > Panel %d descartado (rendimiento bajo).\n", i);
        }
    }

    // Calculamos el promedio solo si encontramos al menos un panel eficiente
    if (contadorEficientes > 0)
    {
        promedio = sumaEficientes / contadorEficientes;

        printf("\n==========================================");
        printf("\nINFORME DE EFICIENCIA:");
        printf("\nPaneles que superaron el umbral: %d", contadorEficientes);

        // Usamos %.2f para redondear y %% para que se vea el simbolito del porcentaje
        printf("\nPromedio de los paneles eficientes: %.2f%%\n", promedio);
        printf("==========================================\n");
    }
    else
    {
        printf("\nAlerta: Ningun panel supero el 70%% de rendimiento hoy.\n");
    }

    return 0;
}