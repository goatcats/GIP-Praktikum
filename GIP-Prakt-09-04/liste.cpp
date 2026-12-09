// Datei: liste.cpp

#include <iostream>
#include <string>
#include "liste.h"

std::string liste_als_string(TListenKnoten* anker)
{
    std::string resultat = "";

    if (anker == nullptr) {
        return "Leere Liste.";
    }
    else
    {
        resultat += "[ ";
        TListenKnoten* ptr = anker;
        do
        {
            resultat += std::to_string(ptr->data);

            if (ptr->next != nullptr) { resultat += " , "; }
            else { resultat += " "; }

            ptr = ptr->next;
        } while (ptr != nullptr);
        resultat += "]";
    }
    return resultat;
}

std::string liste_als_string_rueckwaerts(TListenKnoten* anker)
{
    std::string resultat = "";

    if (anker == nullptr) {
        return "Leere Liste.";
    }
    else
    {
        // Erst bis zum Ende der Liste durchhangeln
        TListenKnoten* ptr = anker; // current
        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }

        // Dann rückwärts über die prev-Verkettung
        resultat += "[ ";
        do
        {
            resultat += std::to_string(ptr->data);

            if (ptr->prev != nullptr) { resultat += " , "; }
            else { resultat += " "; }

            ptr = ptr->prev;
        } while (ptr != nullptr);
        resultat += "]";
    }
    return resultat;
}

// Wird modifiziert in Aufgabe INF-09.01 ...
void hinten_anfuegen(TListenKnoten *&anker, const int wert)
{
    TListenKnoten *neuer_eintrag = new TListenKnoten;
    neuer_eintrag->data = wert;
    neuer_eintrag->next = nullptr;
    neuer_eintrag->prev = nullptr;

    if (anker == nullptr) {
        anker = neuer_eintrag;
    }
    else
    {
        TListenKnoten *ptr = anker; // current
        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }
        ptr->next = neuer_eintrag;
        neuer_eintrag->prev = ptr;
    }
}

void in_liste_einfuegen(TListenKnoten*& anker, int wert_neu, int vor_wert)
{
    TListenKnoten* neuer_eintrag = new TListenKnoten;
    neuer_eintrag->data = wert_neu;
    neuer_eintrag->next = nullptr;
    neuer_eintrag->prev = nullptr;

    if (anker == nullptr) {
        anker = neuer_eintrag;
        return;
    }

    // Ersten Knoten suchen, dessen Wert vor_wert ist
    TListenKnoten* ptr = anker;
    while (ptr != nullptr && ptr->data != vor_wert) {
        ptr = ptr->next;
    }

    if (ptr == nullptr) {
        // vor_wert nicht gefunden: ans Ende anhaengen
        TListenKnoten* letzter = anker;
        while (letzter->next != nullptr) {
            letzter = letzter->next;
        }
        letzter->next = neuer_eintrag;
        neuer_eintrag->prev = letzter;
    }
    else if (ptr == anker) {
        // vor dem ersten Knoten einfuegen: Anker wechseln
        neuer_eintrag->next = anker;
        anker->prev = neuer_eintrag;
        anker = neuer_eintrag;
    }
    else {
        // zwischen vorher und ptr einfuegen
        TListenKnoten* vorher = ptr->prev;
        vorher->next = neuer_eintrag;
        neuer_eintrag->prev = vorher;
        neuer_eintrag->next = ptr;
        ptr->prev = neuer_eintrag;
    }
}

void aus_liste_loeschen(TListenKnoten*& anker, int wert)
{
    // Ersten Knoten mit dem gesuchten Wert suchen
    TListenKnoten* ptr = anker;
    while (ptr != nullptr && ptr->data != wert) {
        ptr = ptr->next;
    }

    if (ptr == nullptr) {
        return;  // Wert nicht gefunden: nichts loeschen
    }

    if (ptr == anker) {
        // Erster Knoten: Anker auf naechsten Knoten umstellen
        anker = ptr->next;
        if (anker != nullptr) {
            anker->prev = nullptr;
        }
    }
    else {
        // Knoten in der Mitte oder am Ende: umgehen
        TListenKnoten* vorher = ptr->prev;
        vorher->next = ptr->next;
        if (ptr->next != nullptr) {
            ptr->next->prev = vorher;
        }
    }
    delete ptr;
}
