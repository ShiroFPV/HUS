#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#define DATEINAME "sinc_kurve.csv"
#define SCHRITTWEITE 0.1
#define SCHRITTE_HALB 100

int main(void)
{
    FILE *datei = fopen(DATEINAME, "w");
    if (datei == NULL)
    {
        printf("Fehler: Datei '%s' konnte nicht erstellt werden.\n", DATEINAME);
        return EXIT_FAILURE;
    }

    fprintf(datei, "x;y\n");

    for (int i = -SCHRITTE_HALB; i <= SCHRITTE_HALB; i++)
    {
        double x = i * SCHRITTWEITE;
        double y = (i == 0) ? 1.0 : sin(x) / x;
        fprintf(datei, "%.2f;%.6f\n", x, y);
    }

    fclose(datei);
    printf("Die Werte fuer y = sin(x)/x (-10 <= x <= 10) wurden in '%s' geschrieben.\n", DATEINAME);

    return EXIT_SUCCESS;
}
