#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DATEINAME "MeineWebsite.htm"
#define MAX_NAME 100

int main(void)
{
    char vorname[MAX_NAME];

    printf("Bitte geben Sie Ihren Vornamen ein: ");
    if (fgets(vorname, sizeof(vorname), stdin) == NULL)
    {
        printf("Fehler beim Einlesen des Vornamens.\n");
        return EXIT_FAILURE;
    }

    vorname[strcspn(vorname, "\r\n")] = '\0';

    FILE *datei = fopen(DATEINAME, "w");
    if (datei == NULL)
    {
        printf("Fehler: Datei '%s' konnte nicht erstellt werden.\n", DATEINAME);
        return EXIT_FAILURE;
    }

    fprintf(datei, "<!DOCTYPE html>\n");
    fprintf(datei, "<html lang=\"de\">\n");
    fprintf(datei, "<head>\n");
    fprintf(datei, "    <meta charset=\"UTF-8\">\n");
    fprintf(datei, "    <title>Meine Website</title>\n");
    fprintf(datei, "    <style>\n");
    fprintf(datei, "        body { font-family: Arial, sans-serif; margin: 40px; background-color: #f4f4f9; color: #333; }\n");
    fprintf(datei, "        .card { background: white; padding: 24px 32px; border-radius: 8px; max-width: 500px; box-shadow: 0 2px 8px rgba(0,0,0,0.1); }\n");
    fprintf(datei, "        h1 { color: #2c5aa0; }\n");
    fprintf(datei, "    </style>\n");
    fprintf(datei, "</head>\n");
    fprintf(datei, "<body>\n");
    fprintf(datei, "    <div class=\"card\">\n");
    fprintf(datei, "        <h1>Hallo %s!</h1>\n", vorname);
    fprintf(datei, "        <p>Diese HTML-Seite wurde automatisch mit einem C-Programm erzeugt.</p>\n");
    fprintf(datei, "    </div>\n");
    fprintf(datei, "</body>\n");
    fprintf(datei, "</html>\n");

    fclose(datei);
    printf("Die Datei '%s' wurde erfolgreich erstellt.\n", DATEINAME);

    return EXIT_SUCCESS;
}
