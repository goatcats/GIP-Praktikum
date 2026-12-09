// Datei: text_funktionen.h

#pragma once

#include <string>

// Spaltet eingabe am ersten Vorkommen von zeichen auf:
// teil1 = Text vor dem Zeichen, teil2 = Text danach.
// Kommt das Zeichen nicht vor: teil1 = eingabe, teil2 = "".
void spalte_ab_erstem(char zeichen, std::string eingabe,
                      std::string& teil1, std::string& teil2);

// Entfernt Leerzeichen am Anfang und am Ende von s.
std::string trimme(std::string s);

// Ersetzt jedes Vorkommen von zeichen in text durch ersatz.
std::string ersetze(std::string text, char zeichen, std::string ersatz);

// Haengt "<br/>" an s an.
std::string br(std::string s);

// Umschliesst s mit "<b>" und "</b>".
std::string b(std::string s);
