#include <stdio.h>
#include <stdlib.h>

#define EINGABE_DATEI "Messwerte.txt"
#define AUSGABE_DATEI "Temperaturen.txt"
#define AD_MAX 255.0
#define TEMP_MIN -20.0
#define TEMP_MAX 80.0

double adWertZuTemperatur(int adWert);

int main(void)
{
    FILE *eingabe = fopen(EINGABE_DATEI, "r");
    if (eingabe == NULL)
    {
        printf("Fehler: Datei '%s' konnte nicht geoeffnet werden.\n", EINGABE_DATEI);
        return EXIT_FAILURE;
    }

    FILE *ausgabe = fopen(AUSGABE_DATEI, "w");
    if (ausgabe == NULL)
    {
        printf("Fehler: Datei '%s' konnte nicht erstellt werden.\n", AUSGABE_DATEI);
        fclose(eingabe);
        return EXIT_FAILURE;
    }

    fprintf(ausgabe, "%-10s%s\n", "AD-Wert", "Temperatur [C]");
    fprintf(ausgabe, "------------------------\n");

    int adWert = 0;
    int anzahl = 0;
    while (fscanf(eingabe, "%d", &adWert) == 1)
    {
        double temperatur = adWertZuTemperatur(adWert);
        fprintf(ausgabe, "%-10d%.2f\n", adWert, temperatur);
        anzahl++;
    }

    fclose(eingabe);
    fclose(ausgabe);

    printf("%d Messwerte aus '%s' umgerechnet und in '%s' gespeichert.\n",
           anzahl, EINGABE_DATEI, AUSGABE_DATEI);

    return EXIT_SUCCESS;
}

double adWertZuTemperatur(int adWert)
{
    return TEMP_MIN + ((double)adWert / AD_MAX) * (TEMP_MAX - TEMP_MIN);
}
