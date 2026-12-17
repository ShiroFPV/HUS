#include <stdio.h>
#include <stdlib.h>

#define DATEINAME "Quadrate.txt"
#define MAX_WERT 99

int main(void)
{
    FILE *datei = fopen(DATEINAME, "w");
    if (datei == NULL)
    {
        printf("Fehler: Datei '%s' konnte nicht erstellt werden.\n", DATEINAME);
        return EXIT_FAILURE;
    }

    fprintf(datei, "%-8s%s\n", "Wert", "Quadrat");
    fprintf(datei, "---------------\n");

    for (int i = 0; i <= MAX_WERT; i++)
    {
        fprintf(datei, "%-8d%d\n", i, i * i);
    }

    fclose(datei);
    printf("Die Quadrate von 0 bis %d wurden in '%s' geschrieben.\n", MAX_WERT, DATEINAME);

    return EXIT_SUCCESS;
}
