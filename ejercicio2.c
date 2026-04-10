#include <stdio.h>

int main()
{
    int visitantesHora, totalVisitantes = 0;
    int hora = 8;      // Vamos a suponer que el parque abre a las 8:00 AM
    int continuar = 1; // Una bandera para saber cuándo el guardaparque quiere cerrar

    printf("--- Control de Acceso: Parque Nacional Talampaya ---\n\n");

    // El bucle sigue mientras no lleguemos a 200 personas Y el usuario quiera seguir cargando
    while (totalVisitantes < 200 && continuar == 1)
    {
        printf("Hora actual: %02d:00\n", hora);
        printf("Ingrese la cantidad de visitantes que entraron en esta hora: ");
        scanf("%d", &visitantesHora);

        // Chequeamos si con estos nuevos visitantes nos pasamos del límite
        if (totalVisitantes + visitantesHora > 200)
        {
            printf("\n¡Alerta! No pueden entrar todos. Solo hay cupo para %d personas mas.\n", 200 - totalVisitantes);
            // Solo sumamos los que entran justo hasta los 200
            totalVisitantes = 200;
        }
        else
        {
            totalVisitantes += visitantesHora;
        }

        // Si ya llegamos al límite, avisamos y cortamos el bucle
        if (totalVisitantes >= 200)
        {
            printf("\n--- CAPACIDAD MÁXIMA ALCANZADA (200 PERSONAS) ---\n");
            continuar = 0;
        }
        else
        {
            // Si todavía hay lugar, preguntamos si terminó el día de trabajo
            printf("¿Desea registrar otra hora? (1: Si / 0: No): ");
            scanf("%d", &continuar);
            hora++;
        }
        printf("--------------------------------------------------\n");
    }

    // Mostramos el reporte final con el formato que pedía el ejercicio (%-10s)
    printf("\n%-10s\t%-10s\n", "ESTADO", "TOTAL");
    printf("%-10s\t%-10d\n", "Visitantes", totalVisitantes);

    if (totalVisitantes >= 200)
    {
        printf("\nEl parque cerro por cupo lleno.\n");
    }
    else
    {
        printf("\nEl parque cerro por finalizacion de jornada.\n");
    }

    return 0;
}