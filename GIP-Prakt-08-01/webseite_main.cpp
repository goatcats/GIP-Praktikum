// Datei: webseite_main.cpp

#include <iostream>
#include <string>
#include <fstream>

#define CATCH_CONFIG_RUNNER
#include "gip_mini_catch.h"

#include "text_funktionen.h"
#include "person.h"

int main()
{
    Catch::Session().run();

    std::string eingabezeile = "", kurztext = "", langtext = "";

    // Datendatei lesen und Kurz- und Langtext aufbauen
    std::ifstream datendatei("personendaten.txt");
    if (!datendatei) {
        std::cout << "Fehler: personendaten.txt konnte nicht geoeffnet werden." << std::endl;
        return 1;
    }

    while (std::getline(datendatei, eingabezeile)) {
        Person person = extrahiere_person(eingabezeile);
        kurztext += br(
                        b(person.nachname) + ", " + person.vorname
                      ) + "\n";
        langtext += br(
                        b(person.vorname + " " + person.nachname) +
                        ", " +
                        person.geburtsdatum
                      ) + "\n";
    }

    datendatei.close();

    // Vorlage lesen, Platzhalter ersetzen, Ausgabedatei schreiben
    std::ifstream templatedatei("webseite.html.tmpl");
    if (!templatedatei) {
        std::cout << "Fehler: webseite.html.tmpl konnte nicht geoeffnet werden." << std::endl;
        return 1;
    }

    std::ofstream ausgabedatei("webseite.html");
    if (!ausgabedatei) {
        std::cout << "Fehler: webseite.html konnte nicht geschrieben werden." << std::endl;
        return 1;
    }

    while (std::getline(templatedatei, eingabezeile)) {
        eingabezeile = ersetze(eingabezeile, '%', kurztext);
        eingabezeile = ersetze(eingabezeile, '$', langtext);

        ausgabedatei << eingabezeile + "\n";
    }

    templatedatei.close();
    ausgabedatei.close();
}
