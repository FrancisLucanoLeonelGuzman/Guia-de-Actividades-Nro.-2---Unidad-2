#include <stdio.h>

int main()
{
    // Definimos los nombres de los eventos para que el programa sepa de qué hablamos
    char *eventos[] = {"Ritual", "Musica", "Gastronomia"};
    int asistentes, totalGeneral = 0;
    int aforoMaximo = 500; // Vamos a poner un limite de 500 personas por seguridad
    int i, j;

    printf("--- Control de Asistencia: Festival del Tinkunaco ---\n\n");

    // El primer for maneja los 3 dias que dura el festival
    for (i = 1; i <= 3; i++)
    {
        printf(">>> DIA %d del Festival <<<\n", i);

        // El for anidado recorre cada uno de los 3 eventos por dia
        for (j = 0; j < 3; j++)
        {
            printf("Ingrese asistentes para el evento de %s: ", eventos[j]);
            scanf("%d", &asistentes);

            // Validamos el aforo con un if: si hay mas de 500, avisamos que esta lleno
            if (asistentes > aforoMaximo)
            {
                printf("  [!] ATENCION: El evento de %s supero el aforo permitido.\n", eventos[j]);
            }
            else
            {
                printf("  [OK] Ingreso controlado para %s.\n", eventos[j]);
            }

            // Vamos sumando todo al total general del festival
            totalGeneral += asistentes;
        }
        printf("--------------------------------------------------\n");
    }

    // Calculamos y mostramos los resultados finales con los formatos pedidos
    printf("\n==================================================\n");
    printf("RESUMEN FINAL DEL FESTIVAL:\n");
    printf("Total acumulado de asistentes: %d personas.\n", totalGeneral);

    /*
       Para mostrar porcentajes usamos %.1f para un decimal
       y el doble %% para que el simbolo aparezca en pantalla.
       Calculamos que porcentaje representa el aforo maximo sobre el total.
    */
    float porcentajeSeguridad = (float)aforoMaximo / totalGeneral * 100;
    printf("El aforo de un solo evento representa el %.1f%% del total general.\n", porcentajeSeguridad);
    printf("==================================================\n");

    return 0;
}