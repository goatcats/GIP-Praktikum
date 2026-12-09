// Datei: text_funktionen.cpp

#include <string>

#include "text_funktionen.h"

void spalte_ab_erstem(char zeichen, std::string eingabe,
                      std::string& teil1, std::string& teil2)
{
    teil1 = "";
    teil2 = "";
    int i = 0;
    // Alles vor dem ersten Vorkommen von zeichen nach teil1
    while (i < eingabe.length() && eingabe.at(i) != zeichen) {
        teil1 += eingabe.at(i);
        i++;
    }
    // Das Trennzeichen selbst ueberspringen, Rest nach teil2
    for (i = i + 1; i < eingabe.length(); i++) {
        teil2 += eingabe.at(i);
    }
}

std::string trimme(std::string s)
{
    int anfang = 0;
    int ende = (s.length()) - 1;

    while (anfang <= ende && s.at(anfang) == ' ') {
        anfang++;
    }
    while (ende >= anfang && s.at(ende) == ' ') {
        ende--;
    }

    std::string ergebnis = "";
    for (int i = anfang; i <= ende; i++) {
        ergebnis += s.at(i);
    }
    return ergebnis;
}

std::string ersetze(std::string text, char zeichen, std::string ersatz)
{
    std::string ergebnis = "";
    for (int i = 0; i < text.length(); i++) {
        if (text.at(i) == zeichen) {
            ergebnis += ersatz;
        } else {
            ergebnis += text.at(i);
        }
    }
    return ergebnis;
}

std::string br(std::string s)
{
    return s + "<br/>";
}

std::string b(std::string s)
{
    return "<b>" + s + "</b>";
}
