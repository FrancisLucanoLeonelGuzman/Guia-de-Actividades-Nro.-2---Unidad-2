#include <stdio.h>

int main()
{
    // Armamos una "listita" de palabras para los meses.
    // Usamos [12][4] porque son 12 meses y cada uno tiene 3 letras + el final de cadena.
    char meses[12][4] = {"Ene", "Feb", "Mar", "Abr", "May", "Jun",
                         "Jul", "Ago", "Sep", "Oct", "Nov", "Dic"};

    int visitantes;

    printf("--- Estadisticas Museo Rosario Vera Peñaloza ---\n\n");

    // Empezamos el recorrido. El for va de 0 a 11 para cubrir todo el año.
    for (int i = 0; i < 12; i++)
    {

        // Le preguntamos al usuario qué onda ese mes.
        // Usamos %s para que aparezca "Ene", "Feb", etc., bien ordenadito.
        printf("¿Cuantos visitantes tuvimos en %s?: ", meses[i]);
        scanf("%d", &visitantes);

        // ¡Atenti acá! Hay que chequear si estamos en los meses de calor.
        // En nuestra lista, Ene es 0, Feb es 1 y Dic es 11.
        if (i == 0 || i == 1 || i == 11)
        {

            // Si es verano y el museo se re llenó (mas de 500), se activa el descuento.
            if (visitantes > 500)
            {
                printf("  > ¡Verano a full! Como pasamos los 500, metemos el descuento.\n");
            }
            else
            {
                // Si es verano pero vino poca gente, no hace falta rebajar nada.
                printf("  > Estamos en verano, pero no llegamos al cupo para el descuento.\n");
            }
        }
        else
        {
            // Si no es ninguno de esos tres, es un mes común y corriente.
            printf("  > Temporada normal, seguimos con los precios de siempre.\n");
        }
    }

    printf("\n-----------------------------------------------\n");
    printf("¡Terminamos! Ya quedaron registrados todos los meses.\n");

    return 0;
}