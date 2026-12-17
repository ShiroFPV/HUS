#include <stdio.h>
#include <stdlib.h>

#define DATEINAME "Werte6_2.txt"
#define ZEILEN_LAENGE 256

int main(void)
{
    FILE *datei = fopen(DATEINAME, "r");
    if (datei == NULL)
    {
        printf("Fehler: Datei '%s' konnte nicht geoeffnet werden.\n", DATEINAME);
        return EXIT_FAILURE;
    }

    double laenge = 0.0;
    double breite = 0.0;
    double hoehe = 0.0;
    int gefundenLaenge = 0;
    int gefundenBreite = 0;
    int gefundenHoehe = 0;

    char zeile[ZEILEN_LAENGE];
    while (fgets(zeile, sizeof(zeile), datei) != NULL)
    {
        if (sscanf(zeile, "Laenge %lf", &laenge) == 1)
        {
            gefundenLaenge = 1;
        }
        else if (sscanf(zeile, "Breite %lf", &breite) == 1)
        {
            gefundenBreite = 1;
        }
        else if (sscanf(zeile, "Hoehe %lf", &hoehe) == 1)
        {
            gefundenHoehe = 1;
        }
    }

    fclose(datei);

    if (!gefundenLaenge || !gefundenBreite || !gefundenHoehe)
    {
        printf("Fehler: Nicht alle Parameter (Laenge, Breite, Hoehe) wurden in '%s' gefunden.\n", DATEINAME);
        return EXIT_FAILURE;
    }

    double volumen = laenge * breite * hoehe;

    printf("Quader-Parameter aus '%s':\n", DATEINAME);
    printf("--------------------------\n");
    printf("Laenge : %.2f\n", laenge);
    printf("Breite : %.2f\n", breite);
    printf("Hoehe  : %.2f\n", hoehe);
    printf("Volumen: %.2f\n", volumen);

    return EXIT_SUCCESS;
}
